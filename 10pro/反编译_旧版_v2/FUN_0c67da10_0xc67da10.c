// FUN_0c67da10 @ 0xc67da10  (FUN_0c3a2658)

undefined4 FUN_0c67da10(void)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int iVar3;
  longlong lVar4;
  longlong lStack_70;
  int aiStack_68 [4];
  undefined1 auStack_58 [28];
  undefined1 auStack_3c [44];
  
  func_0x0c130d20(6,0x2cc1e860,0x2cc1e858,0x2cd52f1c);
  lStack_70 = func_0x0c131664(0);
  if (lStack_70 == -1) {
    func_0x0c130d20(3,0x2cc1e88c,0x2cc1e858,0x2cd52f1c);
LAB_0c67daf4:
    uVar1 = 0xffffffff;
  }
  else {
    if (-(int)((ulonglong)lStack_70 >> 0x20) < (int)(uint)(0x6266b383 < (uint)lStack_70)) {
      func_0x0c130d20(6,0x2cc1e8ac,0x2cc1e858,0x2cd52f1c);
    }
    else {
      func_0x0c1349ac(&lStack_70,auStack_3c);
      uVar1 = func_0x0c1316f4(auStack_3c,auStack_58);
      func_0x0c130d20(6,0x2cc1e8c4,0x2cc1e858,0x2cd52f1c,uVar1);
      puVar2 = (undefined4 *)func_0x0c1245bc();
      *puVar2 = 0;
      iVar3 = func_0x0c31afe0(0x2cbc8444,0xffffffff);
      if (iVar3 == -1) {
        puVar2 = (undefined4 *)func_0x0c1245bc();
        func_0x0c130d20(3,0x2cc1e8e4,0x2cc1e858,0x2cd52f1c,*puVar2);
        goto LAB_0c67daf4;
      }
      aiStack_68[1] = 0;
      aiStack_68[2] = 0;
      aiStack_68[0] = iVar3;
      func_0x0c141e54(0,aiStack_68);
      lVar4 = func_0x0c131664(0);
      lStack_70 = lVar4;
      func_0x0c1349ac(&lStack_70,auStack_3c);
      uVar1 = func_0x0c1316f4(auStack_3c,auStack_58);
      func_0x0c130d20(6,0x2cc1e910,0x2cc1e858,0x2cd52f1c,iVar3,uVar1);
    }
    uVar1 = 0;
  }
  return uVar1;
}


