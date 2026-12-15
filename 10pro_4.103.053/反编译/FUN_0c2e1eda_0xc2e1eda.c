// FUN_0c2e1eda @ 0xc2e1eda  (thumb)

undefined4 FUN_0c2e1eda(int param_1,int param_2)

{
  undefined4 uVar1;
  code *pcVar2;
  byte *pbVar3;
  
  pcVar2 = *(code **)(param_1 + 0x24);
  if (pcVar2 == (code *)0x0) {
    return 0xfffffffe;
  }
  pbVar3 = *(byte **)(param_2 + 0x14);
  if (pbVar3 == (byte *)0x0) goto LAB_0c2e1f2e;
  if (*pbVar3 - 4 < 2) {
    (*pcVar2)(*(undefined4 *)(param_1 + 0x28),*(undefined4 *)(pbVar3 + 0xc));
    if (*pbVar3 == 6) goto LAB_0c2e1f46;
  }
  else if (*pbVar3 == 6) {
LAB_0c2e1f46:
    (**(code **)(param_1 + 0x24))(*(undefined4 *)(param_1 + 0x28),*(undefined4 *)(pbVar3 + 4));
  }
  uVar1 = *(undefined4 *)(pbVar3 + 0x28);
  *(undefined4 *)(pbVar3 + 0x30) = uVar1;
  *(undefined4 *)(pbVar3 + 0x34) = uVar1;
  pbVar3[0x1c] = 0;
  pbVar3[0x1d] = 0;
  pbVar3[0x1e] = 0;
  pbVar3[0x1f] = 0;
  pbVar3[0x20] = 0;
  pbVar3[0x21] = 0;
  pbVar3[0x22] = 0;
  pbVar3[0x23] = 0;
  *pbVar3 = 0;
  if (*(code **)(pbVar3 + 0x38) != (code *)0x0) {
    uVar1 = (**(code **)(pbVar3 + 0x38))(0,0);
    *(undefined4 *)(pbVar3 + 0x3c) = uVar1;
    *(undefined4 *)(param_1 + 0x30) = uVar1;
    uVar1 = *(undefined4 *)(pbVar3 + 0x28);
  }
  (**(code **)(param_1 + 0x24))(*(undefined4 *)(param_1 + 0x28),uVar1);
  (**(code **)(param_1 + 0x24))(*(undefined4 *)(param_1 + 0x28),*(undefined4 *)(pbVar3 + 0x24));
  (**(code **)(param_1 + 0x24))(*(undefined4 *)(param_1 + 0x28),pbVar3);
  pcVar2 = *(code **)(param_1 + 0x24);
  param_2 = *(int *)(param_1 + 0x1c);
LAB_0c2e1f2e:
  (*pcVar2)(*(undefined4 *)(param_1 + 0x28),param_2);
  *(undefined4 *)(param_1 + 0x1c) = 0;
  return 0;
}


