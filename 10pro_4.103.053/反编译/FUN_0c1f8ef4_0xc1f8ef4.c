// FUN_0c1f8ef4 @ 0xc1f8ef4  (thumb)

undefined4 FUN_0c1f8ef4(void)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int iVar3;
  longlong lVar4;
  longlong lStack_78;
  int aiStack_70 [4];
  undefined1 auStack_60 [28];
  undefined1 auStack_44 [48];
  
  FUN_0ca4ef40(6,0,0x2cbd6564,0x2cbd655c,0x2cd7ccd0);
  lStack_78 = FUN_0ca4fa14(0);
  if (lStack_78 == -1) {
    FUN_0ca4ef40(3,0,0x2cbd6590,0x2cbd655c,0x2cd7ccd0);
LAB_0c1f8fde:
    uVar1 = 0xffffffff;
  }
  else {
    if (-(int)((ulonglong)lStack_78 >> 0x20) < (int)(uint)(0x6266b383 < (uint)lStack_78)) {
      FUN_0ca4ef40(6,0,0x2cbd65b0,0x2cbd655c,0x2cd7ccd0);
    }
    else {
      FUN_0ca52f8c(&lStack_78,auStack_44);
      uVar1 = FUN_0ca4fa98(auStack_44,auStack_60);
      FUN_0ca4ef40(6,0,0x2cbd65c8,0x2cbd655c,0x2cd7ccd0,uVar1);
      puVar2 = (undefined4 *)FUN_0ca40254();
      *puVar2 = 0;
      iVar3 = FUN_0c54c948(0x2cbcf324,0xffffffff);
      if (iVar3 == -1) {
        puVar2 = (undefined4 *)FUN_0ca40254();
        FUN_0ca4ef40(3,0,0x2cbd65e8,0x2cbd655c,0x2cd7ccd0,*puVar2);
        goto LAB_0c1f8fde;
      }
      aiStack_70[1] = 0;
      aiStack_70[2] = 0;
      aiStack_70[0] = iVar3;
      FUN_0ca6189c(1,aiStack_70);
      lVar4 = FUN_0ca4fa14(0);
      lStack_78 = lVar4;
      FUN_0ca52f8c(&lStack_78,auStack_44);
      uVar1 = FUN_0ca4fa98(auStack_44,auStack_60);
      FUN_0ca4ef40(6,0,0x2cbd6614,0x2cbd655c,0x2cd7ccd0,iVar3,uVar1);
    }
    uVar1 = 0;
  }
  return uVar1;
}


