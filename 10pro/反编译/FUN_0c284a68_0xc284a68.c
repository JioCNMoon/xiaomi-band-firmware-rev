// FUN_0c284a68 @ 0xc284a68  (thumb)

undefined4 FUN_0c284a68(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  code *pcVar3;
  byte *pbVar4;
  
  iVar1 = *(int *)(param_1 + 0x1c);
  if (iVar1 == 0) {
    return 0xfffffffe;
  }
  pcVar3 = *(code **)(param_1 + 0x24);
  if (pcVar3 == (code *)0x0) {
    return 0xfffffffe;
  }
  pbVar4 = *(byte **)(iVar1 + 0x14);
  if (pbVar4 == (byte *)0x0) goto LAB_0c284ac2;
  if (*pbVar4 - 4 < 2) {
    (*pcVar3)(*(undefined4 *)(param_1 + 0x28),*(undefined4 *)(pbVar4 + 0xc));
    if (*pbVar4 == 6) goto LAB_0c284ada;
  }
  else if (*pbVar4 == 6) {
LAB_0c284ada:
    (**(code **)(param_1 + 0x24))(*(undefined4 *)(param_1 + 0x28),*(undefined4 *)(pbVar4 + 4));
  }
  uVar2 = *(undefined4 *)(pbVar4 + 0x28);
  *(undefined4 *)(pbVar4 + 0x30) = uVar2;
  *(undefined4 *)(pbVar4 + 0x34) = uVar2;
  pbVar4[0x1c] = 0;
  pbVar4[0x1d] = 0;
  pbVar4[0x1e] = 0;
  pbVar4[0x1f] = 0;
  pbVar4[0x20] = 0;
  pbVar4[0x21] = 0;
  pbVar4[0x22] = 0;
  pbVar4[0x23] = 0;
  *pbVar4 = 0;
  if (*(code **)(pbVar4 + 0x38) != (code *)0x0) {
    uVar2 = (**(code **)(pbVar4 + 0x38))(0,0);
    *(undefined4 *)(pbVar4 + 0x3c) = uVar2;
    *(undefined4 *)(param_1 + 0x30) = uVar2;
    uVar2 = *(undefined4 *)(pbVar4 + 0x28);
  }
  (**(code **)(param_1 + 0x24))(*(undefined4 *)(param_1 + 0x28),uVar2);
  (**(code **)(param_1 + 0x24))(*(undefined4 *)(param_1 + 0x28),*(undefined4 *)(pbVar4 + 0x24));
  (**(code **)(param_1 + 0x24))(*(undefined4 *)(param_1 + 0x28),pbVar4);
  pcVar3 = *(code **)(param_1 + 0x24);
  iVar1 = *(int *)(param_1 + 0x1c);
LAB_0c284ac2:
  (*pcVar3)(*(undefined4 *)(param_1 + 0x28),iVar1);
  *(undefined4 *)(param_1 + 0x1c) = 0;
  return 0;
}


