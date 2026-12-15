// FUN_0c65f5d4 @ 0xc65f5d4  (thumb)

/* WARNING: Possible PIC construction at 0x0c65fcba: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c65fcbe) */

void FUN_0c65f5d4(int param_1,int param_2)

{
  undefined1 uVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined8 uVar6;
  
  if (param_1 != 0) {
    return;
  }
  if (param_2 == 0) {
    return;
  }
  FUN_0ca4ef40(6,0,0x2cc58274,0x2cc587a0);
  if (param_2 == 0) {
    return;
  }
  FUN_0c8a2c38(uRam20106df0,uRam20106df4,uRam20106df8);
  uVar1 = *(undefined1 *)(param_2 + 0xe);
  cVar2 = *(char *)(param_2 + 0xc);
  iVar3 = func_0x0c596660(0x20);
  if (iVar3 != 0) {
    func_0x0c596958(iVar3,param_2,0x20);
    func_0x0c596e18(0x20106cec,0,0x100);
    uVar4 = FUN_0ca41974(0x2cc42d38);
    FUN_0ca46938(0x20106cec,0x100,0x2cbe8de4,uVar4);
    if ((iRam20106ce8 != 0) || (iRam20106ce8 = func_0x0c596660(0x400), iRam20106ce8 != 0)) {
      iVar5 = iRam20106ce8;
      func_0x0c596e18(iRam20106ce8,0,0x400);
      if (cVar2 == '\x05') {
        uVar4 = FUN_0ca41990(0x2cc58c54,0x2cc58c30,uVar1);
        FUN_0ca46938(iRam20106ce8,0x400,uVar4,uVar1);
      }
      else {
        uVar4 = FUN_0ca41974(0x2cc58c78);
        FUN_0ca46938(iVar5,0x400,0x2cbe8de4,uVar4);
      }
      func_0x0c595e00(0x20106df0,0,0x70);
      uVar6 = FUN_0c8a24e8(0x51,0);
      uVar4 = (undefined4)((ulonglong)uVar6 >> 0x20);
      FUN_0c8a2504(0x20106df0,uVar4,(int)uVar6,uVar4);
      uVar4 = FUN_0ca41974(0x2cc58c18);
      FUN_0c8a2534(0x20106df0,uVar4);
      FUN_0c8a2574(0x20106df0,iRam20106ce8);
      uVar4 = FUN_0ca41974(0x2cc42d38);
      FUN_0c8a2524(0x20106df0,uVar4);
      FUN_0c8a2594(0x20106df0,0x2cc58be8);
      FUN_0c8a25e4(0x20106df0,0xff4d63);
      uVar6 = FUN_0ca4fa14(0);
      uVar4 = (undefined4)((ulonglong)uVar6 >> 0x20);
      FUN_0c8a25a4(0x20106df0,uVar4,(int)uVar6,uVar4);
      FUN_0c8a25b4(0x20106df0,&UNK_0c65f7cd);
      FUN_0c8a25fc(0x20106df0,iVar3);
      FUN_0c8a261c(0x20106df0,&UNK_0c65f815);
      FUN_0c8a262c(0x20106df0,&UNK_0c65f7c1);
      FUN_0c8a2584(0x20106df0,0x2cc58c9c);
      FUN_0c8a2544(0x20106df0,0x20106cec);
      FUN_0c8a25c4(0x20106df0,1);
      iVar5 = FUN_0c8a2768(0x20106df0);
      iVar3 = iRam20106e58;
      if (iVar5 != 0) {
        return;
      }
    }
    (*(code *)0x1c066089)(iVar3);
    return;
  }
  return;
}


