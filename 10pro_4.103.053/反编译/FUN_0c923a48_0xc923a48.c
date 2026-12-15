// FUN_0c923a48 @ 0xc923a48  (thumb)

int FUN_0c923a48(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined4 extraout_r1;
  int iVar6;
  int iVar7;
  undefined8 uVar8;
  int iStack_6c;
  int iStack_68;
  uint uStack_64;
  undefined1 auStack_60 [64];
  
  func_0x0c596e18(auStack_60,0,0x40);
  FUN_0ca46938(auStack_60,0x40,0x2ccdd27c,0x2cc30b4c);
  iVar1 = FUN_0ca284b8(auStack_60,0x403);
  if (iVar1 < 0) {
    puVar5 = (undefined4 *)FUN_0ca40254();
    uVar4 = FUN_0ca4e8c0(*puVar5);
    puVar5 = (undefined4 *)FUN_0ca40254();
    FUN_0ca4ef40(3,0,0x2ccdd298,0x2ccdd288,0x2ce09694,uVar4,*puVar5);
    return 0;
  }
  iVar6 = 0;
  iStack_6c = 0;
  iStack_68 = 0;
  uStack_64 = 0;
  iVar2 = FUN_0ca28e80(iVar1,&iStack_6c,0xc);
  if (iVar2 == 0xc) {
    iVar7 = iStack_6c * (uStack_64 & 0xff);
    iVar2 = FUN_0ca57fd4(iVar7);
    if (iVar2 == 0) {
      puVar5 = (undefined4 *)FUN_0ca40254();
      FUN_0ca4ef40(3,0,0x2ccdd2dc,0x2ccdd288,0x2ce09694,*puVar5);
      iVar6 = 0;
    }
    else {
      iVar3 = FUN_0ca28e80(iVar1,iVar2,iVar7);
      if (iVar3 == iVar7) {
        if (iStack_6c != 0) {
          iVar7 = iVar2;
          do {
            if ((*(int *)(iVar7 + 0xc) == *(int *)(param_1 + 0xc)) &&
               (*(short *)(iVar7 + 0x10) == *(short *)(param_1 + 0x10))) {
              if ((param_2 != 0) && (*(char *)(iVar7 + 8) == '\0')) {
                FUN_0ca27eb8(iVar1,*(short *)(iVar7 + 0x10),0,0,0);
                if (iStack_68 != 0) {
                  iStack_68 = iStack_68 + -1;
                }
                FUN_0ca4ef40(6,0,0x2ccdd318,0x2ccdd288,0x2ce09694,iStack_68);
                iVar6 = iVar6 * 0x40 + 0xc;
                FUN_0ca2a76c(iVar1,&iStack_6c,0xc);
                uVar8 = FUN_0ca27eb8(iVar1,extraout_r1,iVar6,0,0);
                if ((int)((ulonglong)uVar8 >> 0x20) != 0 || (int)uVar8 != iVar6) break;
                *(undefined1 *)(iVar7 + 8) = 1;
                FUN_0ca2a76c(iVar1,iVar7,0x40);
              }
              iVar6 = 1;
              goto LAB_0c923b78;
            }
            iVar6 = iVar6 + 1;
            iVar7 = iVar7 + 0x40;
          } while (iStack_6c != iVar6);
        }
      }
      else {
        puVar5 = (undefined4 *)FUN_0ca40254();
        FUN_0ca4ef40(3,0,0x2ccdd2f8,0x2ccdd288,0x2ce09694,*puVar5);
      }
      iVar6 = 0;
    }
  }
  else {
    puVar5 = (undefined4 *)FUN_0ca40254();
    uVar4 = FUN_0ca4e8c0(*puVar5);
    puVar5 = (undefined4 *)FUN_0ca40254();
    FUN_0ca4ef40(3,0,0x2ccdd2b8,0x2ccdd288,0x2ce09694,uVar4,*puVar5);
    iVar2 = 0;
  }
LAB_0c923b78:
  FUN_0ca57f88(iVar2);
  FUN_0ca2661c(iVar1);
  return iVar6;
}


