// FUN_0c461be8 @ 0xc461be8  (thumb)

void FUN_0c461be8(void)

{
  int iVar1;
  int iVar2;
  int in_r3;
  int *unaff_r4;
  undefined4 uVar3;
  undefined4 unaff_r7;
  
  iVar1 = (**(code **)(*(int *)(in_r3 + 0x18) + 0xc))();
  if (*(int *)(iVar1 + 0xc) == 0) {
    unaff_r4[2] = 0;
  }
  else {
    iVar2 = func_0x0c4c85b0();
    iVar2 = func_0x0c4c7a40(iVar2 + 1);
    unaff_r4[2] = iVar2;
    if (iVar2 == 0) goto LAB_0c461c94;
    uVar3 = *(undefined4 *)(iVar1 + 0xc);
    iVar1 = func_0x0c4c85b0(uVar3);
    func_0x0c4c89d0(iVar2,uVar3,iVar1 + 1);
  }
  func_0x0c4c8980(unaff_r7,0,0xb8);
  FUN_0c9d989c(unaff_r7,0x140003);
  FUN_0c9d98ac(unaff_r7,7);
  FUN_0c9d987c(unaff_r7,1);
  FUN_0c9d986c(unaff_r7);
  FUN_0c9d8d44(unaff_r7,&UNK_0c521871);
  FUN_0c9d8d54(unaff_r7,&UNK_0c521aa9);
  FUN_0c9d8cc4(unaff_r7,&UNK_0c5217d5);
  FUN_0c9d8dcc(unaff_r7,5);
  FUN_0c9d988c(unaff_r7,0xb,1);
  FUN_0c9d9994(unaff_r7,0x2cb9c398,0x2cb9c390,1);
  iVar1 = FUN_0c9d8e7c(unaff_r7);
  if (iVar1 != 0) {
    return;
  }
  FUN_0c130d20(3,0x2cb9c3bc,0x2cb9d7e0,0x2cd210a4);
LAB_0c461c94:
  if (*unaff_r4 != 0) {
    func_0x0c4c7aa8();
  }
  *unaff_r4 = 0;
  if (unaff_r4[1] != 0) {
    func_0x0c4c7aa8();
  }
  unaff_r4[1] = 0;
  if (unaff_r4[2] != 0) {
    func_0x0c4c7aa8();
    unaff_r4[2] = 0;
  }
  func_0x0c4c7aa8();
  return;
}


