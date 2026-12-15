// FUN_0c923c20 @ 0xc923c20  (thumb)

void FUN_0c923c20(int param_1,undefined1 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined4 extraout_r1;
  int iVar6;
  int iVar7;
  int aiStack_6c [3];
  undefined1 auStack_60 [64];
  
  func_0x0c596e18(auStack_60,0,0x40);
  FUN_0ca46938(auStack_60,0x40,0x2ccdd27c,0x2cc30b4c);
  iVar1 = FUN_0ca284b8(auStack_60,0x403);
  if (iVar1 < 0) {
    puVar5 = (undefined4 *)FUN_0ca40254();
    uVar4 = FUN_0ca4e8c0(*puVar5);
    puVar5 = (undefined4 *)FUN_0ca40254();
    FUN_0ca4ef40(3,0,0x2ccdd298,0x2ccdd288,0x2ce09674,uVar4,*puVar5);
    return;
  }
  iVar6 = 0;
  aiStack_6c[0] = 0;
  aiStack_6c[1] = 0;
  aiStack_6c[2] = 0;
  iVar2 = FUN_0ca28e80(iVar1,aiStack_6c,0xc);
  if (iVar2 == 0xc) {
    iVar7 = aiStack_6c[0] * (aiStack_6c[2] & 0xffU);
    iVar2 = FUN_0ca57fd4(iVar7);
    if (iVar2 != 0) {
      iVar3 = FUN_0ca28e80(iVar1,iVar2,iVar7);
      if (iVar3 == iVar7) {
        if (aiStack_6c[0] != 0) {
          iVar7 = iVar2;
          do {
            if ((*(int *)(iVar7 + 0xc) == *(int *)(param_1 + 0xc)) &&
               (*(short *)(iVar7 + 0x10) == *(short *)(param_1 + 0x10))) {
              FUN_0ca27eb8(iVar1,*(int *)(param_1 + 0xc),0,0,0);
              FUN_0ca2a76c(iVar1,aiStack_6c,0xc);
              *(undefined1 *)(iVar7 + 9) = param_2;
              FUN_0ca27eb8(iVar1,extraout_r1,iVar6 * 0x40 + 0xc,0,0);
              FUN_0ca2a76c(iVar1,iVar7,0x40);
              break;
            }
            iVar6 = iVar6 + 1;
            iVar7 = iVar7 + 0x40;
          } while (aiStack_6c[0] != iVar6);
        }
      }
      else {
        puVar5 = (undefined4 *)FUN_0ca40254();
        FUN_0ca4ef40(3,0,0x2ccdd2f8,0x2ccdd288,0x2ce09674,*puVar5);
      }
      goto LAB_0c923cec;
    }
    puVar5 = (undefined4 *)FUN_0ca40254();
    FUN_0ca4ef40(3,0,0x2ccdd2dc,0x2ccdd288,0x2ce09674,*puVar5);
  }
  else {
    puVar5 = (undefined4 *)FUN_0ca40254();
    uVar4 = FUN_0ca4e8c0(*puVar5);
    puVar5 = (undefined4 *)FUN_0ca40254();
    FUN_0ca4ef40(3,0,0x2ccdd2b8,0x2ccdd288,0x2ce09674,uVar4,*puVar5);
  }
  iVar2 = 0;
LAB_0c923cec:
  FUN_0ca57f88(iVar2);
  FUN_0ca2661c(iVar1);
  return;
}


