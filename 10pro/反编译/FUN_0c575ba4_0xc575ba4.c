// FUN_0c575ba4 @ 0xc575ba4  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c575ba4(undefined4 param_1,undefined4 param_2,uint param_3,uint param_4)

{
  longlong lVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined4 *unaff_r4;
  uint unaff_r5;
  int unaff_r7;
  uint unaff_r8;
  int unaff_r9;
  char in_NG;
  char in_OV;
  bool bVar7;
  
  if (in_NG == in_OV) {
    uVar2 = FUN_0c125c38(_FUN_0c575d0c);
    uVar6 = FUN_0c67e758(unaff_r5 - unaff_r8,-unaff_r9 - (uint)(unaff_r5 < unaff_r8),0xe10,0);
    FUN_0c12a8bc(unaff_r7 + 0x18,0x3f,uVar2,uVar6);
    func_0x0c4c8d60();
  }
  else if ((int)param_3 < (int)(uint)(param_4 < 0x3c)) {
    FUN_0c125c38(0x2cbdb964);
    func_0x0c4c8d60();
  }
  else {
    uVar3 = ((param_4 & 0xfffffff) + (param_4 >> 0x1c | (param_3 & 0xffffff) << 4) +
             (param_3 >> 0x18) + ((int)param_3 >> 0x1f & 0xdU)) % 0xf +
            ((int)param_3 >> 0x1f & 0xfffffff2U);
    lVar1 = (ulonglong)(param_4 - uVar3) * 0xeeeeeeef;
    uVar5 = (uint)lVar1;
    iVar4 = ((param_3 - ((int)uVar3 >> 0x1f)) - (uint)(param_4 < uVar3)) * -0x11111111 +
            (param_4 - uVar3) * -0x11111112 + (int)((ulonglong)lVar1 >> 0x20);
    if (iVar4 < 0) {
      bVar7 = 0xfffffffc < uVar5;
      uVar5 = uVar5 + 3;
      iVar4 = iVar4 + (uint)bVar7;
    }
    uVar3 = uVar5 >> 2 | iVar4 << 0x1e;
    uVar2 = FUN_0c125c54(0x2cbdb94c,0x2cbdb94c,uVar3);
    FUN_0c12a8bc(unaff_r7 + 0x18,0x3f,uVar2,uVar3);
    func_0x0c4c8d60();
  }
  uVar6 = *unaff_r4;
  uVar2 = FUN_0c125c38(0x2cbdb774);
  uVar2 = FUN_0c5669ac(uVar6,uVar2,&UNK_0c6360b5,0);
  func_0x0c4c8628(uVar2,0x144,0x50);
  uVar6 = FUN_0c988490(uVar2);
  *(undefined1 *)(unaff_r7 + 0x1a) = 0;
  *(undefined2 *)(unaff_r7 + 0x18) = 0xdcc7;
  func_0x0c4c8a70(uVar6,*(undefined4 *)(unaff_r7 + 0x18),0);
  func_0x0c4c9188(uVar2,5,0,0xffffffe4);
  if (*(int *)(unaff_r7 + 0xc) != 0) {
    FUN_0c5fc1fc();
  }
  return;
}


