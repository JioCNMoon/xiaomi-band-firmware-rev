// FUN_0c625898 @ 0xc625898  (thumb)

bool FUN_0c625898(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int iVar2;
  undefined1 *puVar3;
  longlong lVar4;
  int iStack_230;
  uint uStack_22c;
  uint uStack_228;
  
  FUN_0c60c614(param_1,&iStack_230);
  do {
    iVar1 = FUN_0c60c4b8(&iStack_230,0x200);
    iVar2 = 0;
    puVar3 = (undefined1 *)(iVar1 + -1);
    do {
      iVar1 = FUN_0c12b3b4(param_2);
      if (iVar1 == -1) {
        uStack_228 = uStack_228 + iVar2;
        FUN_0c60c550(&iStack_230);
        lVar4 = FUN_0c609b38(param_1,0xffffffff);
        return lVar4 != 0;
      }
      if (iVar1 == 10) {
        uStack_228 = iVar2 + uStack_228;
        if (param_3 == 0) {
          if (uStack_22c <= uStack_228) {
            FUN_0c60c4b8(&iStack_230,1);
          }
          *(undefined1 *)(iStack_230 + uStack_228) = 10;
          uStack_228 = uStack_228 + 1;
          FUN_0c60c550(&iStack_230);
        }
        else {
          FUN_0c60c550(&iStack_230);
        }
        return true;
      }
      iVar2 = iVar2 + 1;
      puVar3 = puVar3 + 1;
      *puVar3 = (char)iVar1;
    } while (iVar2 != 0x200);
    uStack_228 = uStack_228 + 0x200;
  } while( true );
}


