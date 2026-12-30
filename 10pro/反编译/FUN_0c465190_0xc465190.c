// FUN_0c465190 @ 0xc465190  (thumb)

void FUN_0c465190(undefined4 *param_1,int param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  char acStack_170 [8];
  undefined4 uStack_168;
  undefined2 uStack_164;
  int iStack_160;
  undefined2 uStack_15c;
  undefined4 *puStack_158;
  
  if (param_2 == 0) {
    return;
  }
  if (param_1 != (undefined4 *)0x0) {
    uVar2 = *param_1;
    uVar5 = param_1[1];
    iVar4 = param_2;
    FUN_0c130d20(6,0x2cb9d694,0x2cb9d7e0,0x2cd21124,uVar5,uVar2,param_2);
    iVar3 = FUN_0c3fe560();
    if (iVar3 == 0) {
      FUN_0c130d20(3,0x2cb9d6dc,0x2cb9d7e0,0x2cd21124,uVar5,uVar2,iVar4);
      return;
    }
    readjust_scroll(acStack_170,1);
    uStack_164 = (undefined2)param_2;
    if (iVar3 == 2) {
      func_0x0c4c8980(&uStack_168,0,0xa4);
      uStack_168 = 0x11000f;
      iVar4 = func_0x0c4c7a40(param_2 * 4);
      if (iVar4 == 0) {
        FUN_0c130d20(3,0x2cb9c264,0x2cb9d7e0,0x2cd21124,0x2cb9d700);
      }
      else {
        iVar3 = 0;
        puVar6 = (undefined4 *)(iVar4 + -4);
        do {
          puVar1 = param_1 + iVar3;
          iVar3 = iVar3 + 4;
          puVar6 = puVar6 + 1;
          *puVar6 = *puVar1;
        } while (param_2 * 4 - iVar3 != 0);
        iStack_160 = iVar4;
        FUN_0c9e52dc(&uStack_168,0);
        func_0x0c4c7aa8(iVar4);
      }
    }
    else if (acStack_170[0] == '\x02') {
      func_0x0c4c8980(&uStack_168,0,0x150);
      uStack_168 = 0x90107;
      iStack_160 = CONCAT22(iStack_160._2_2_,4);
      uStack_15c = uStack_164;
      puStack_158 = param_1;
      FUN_0c9e5204(&uStack_168,0);
    }
  }
  return;
}


