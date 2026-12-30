// FUN_0c7258a0 @ 0xc7258a0  (thumb)

void FUN_0c7258a0(int param_1,int param_2)

{
  char cVar1;
  undefined2 uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  code *pcVar7;
  undefined4 unaff_r7;
  undefined4 in_lr;
  
  iVar6 = *(int *)(param_1 + 0x2c);
  uVar2 = *(undefined2 *)(*(int *)(iVar6 + 0x2f4) + 0xe);
  uVar3 = FUN_0c714708(0x2cc2a054);
  if (3 < uVar3) {
    FUN_0c6427d0(0x2cc2a198,0x2cd9f214,uVar2,*(undefined1 *)(param_1 + 10),param_2);
  }
  *(undefined1 *)(param_1 + 0xe) = 0;
  uVar2 = *(undefined2 *)(*(int *)(*(int *)(param_1 + 0x2c) + 0x2f4) + 0xe);
  uVar3 = FUN_0c714708(0x2cc2a054);
  if (3 < uVar3) {
    FUN_0c6427d0(0x2cc2a0f0,0x2cd9f14c,uVar2,*(undefined1 *)(param_1 + 10),
                 *(undefined4 *)((uint)*(byte *)(param_1 + 0xf) * 4 + 0x2cd9f27c),
                 *(undefined4 *)((uint)*(byte *)(param_1 + 0x11) * 4 + 0x2cd9f268),0x2cc2a1e0,
                 0x2cc2a1d4);
  }
  *(undefined1 *)(param_1 + 0xf) = 0;
  *(undefined1 *)(param_1 + 0x11) = 0;
  iVar4 = (**(code **)(iVar6 + 0x270))(param_1,0);
  if ((iVar4 != 0) && (iVar5 = FUN_0c714708(0x2cc2a054), iVar5 != 0)) {
    FUN_0c6427d0(0x2cc2a134,0x2cd9f14c,uVar2,*(undefined1 *)(param_1 + 10),iVar4);
  }
  FUN_0c642828(*(undefined4 *)(iVar6 + 0x2f0));
  if (*(int *)(param_1 + 0x1c) != 0) {
    FUN_0c641dcc();
    *(undefined4 *)(param_1 + 0x1c) = 0;
  }
  FUN_0c642850(*(undefined4 *)(iVar6 + 0x2f0));
  pcVar7 = *(code **)(param_1 + 0x20);
  *(undefined4 *)(param_1 + 0x20) = 0;
  if ((pcVar7 == (code *)0x0) || (param_2 != 0)) {
    cVar1 = *(char *)(param_1 + 0xe);
  }
  else {
    (*pcVar7)(*(undefined4 *)(iVar6 + 0x2f4),*(undefined1 *)(param_1 + 10),
              *(undefined1 *)(param_1 + 0x12),*(undefined4 *)(param_1 + 0x28),
              *(undefined2 *)(param_1 + 4));
    cVar1 = *(char *)(param_1 + 0xe);
  }
  if (cVar1 != '\0') {
    return;
  }
  iVar6 = *(int *)(param_1 + 0x2c);
  uVar2 = *(undefined2 *)(*(int *)(iVar6 + 0x2f4) + 0xe);
  FUN_0c642828(*(undefined4 *)(iVar6 + 0x2f0));
  if (*(int *)(param_1 + 0x28) != 0) {
    uVar3 = FUN_0c714708(0x2cc2a054);
    if (4 < uVar3) {
      FUN_0c6427d0(0x2cc2a164,0x2cd9f24c,uVar2,*(undefined1 *)(param_1 + 10),
                   *(undefined1 *)(param_1 + 0x14));
    }
    FUN_0c5f9cf0(*(undefined4 *)(param_1 + 0x28));
    *(undefined4 *)(param_1 + 0x28) = 0;
  }
  if (*(int *)(param_1 + 0x18) != 0) {
    FUN_0c5f9cf0();
    *(undefined4 *)(param_1 + 0x18) = 0;
  }
  if (*(int *)(iVar6 + 0x2f0) == 0) {
    FUN_0c130d20(3,0x2cc10bd8,0x2cc10980,0x2cd49468,unaff_r7,in_lr);
    return;
  }
  FUN_0c144f08();
  return;
}


