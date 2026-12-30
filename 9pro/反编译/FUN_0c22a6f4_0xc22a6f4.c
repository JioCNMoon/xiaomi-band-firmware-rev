// FUN_0c22a6f4 @ 0xc22a6f4  (thumb)

undefined4 FUN_0c22a6f4(int param_1,uint *param_2)

{
  char *pcVar1;
  char cVar2;
  undefined2 uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  uint uVar6;
  int iVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  uint uVar10;
  int iVar11;
  undefined4 uVar12;
  uint uVar13;
  undefined4 uStack_50;
  undefined2 uStack_4c;
  undefined1 uStack_4a;
  undefined4 auStack_48 [3];
  undefined2 auStack_3c [2];
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined3 uStack_2c;
  
  if (param_1 == 0) {
    uVar12 = 0;
  }
  else {
    iVar11 = 0;
    uVar12 = 0;
    uVar10 = 0;
    while( true ) {
      cVar2 = *(char *)(param_1 + uVar10);
      if (cVar2 == '\0') break;
      uVar13 = uVar10 + 1;
      if (cVar2 == '<') {
        puVar4 = auStack_48;
        puVar5 = (undefined4 *)0x2c69fd2c;
        do {
          puVar9 = puVar5;
          puVar8 = puVar4;
          uVar12 = puVar9[1];
          *puVar8 = *puVar9;
          puVar8[1] = uVar12;
          puVar4 = puVar8 + 2;
          puVar5 = puVar9 + 2;
        } while (puVar9 + 2 != (undefined4 *)0x2c69fd34);
        uVar3 = *(undefined2 *)(puVar9 + 3);
        puVar8[2] = uRam2c69fd34;
        *(undefined2 *)(puVar8 + 3) = uVar3;
        uVar6 = func_0x0c434888(param_1);
        if (uVar6 < (uVar13 & 0xff) + 0x13) {
LAB_0c22a780:
          uVar12 = 0;
        }
        else {
          uStack_38 = 0;
          uStack_34 = 0;
          uStack_30 = 0;
          uStack_2c = 0;
          uStack_50 = 0;
          uStack_4c = 0;
          uStack_4a = 0;
          func_0x0c4349f0(&uStack_38,param_1 + (uVar13 & 0xff),0xd);
          iVar7 = func_0x0c434c78(&uStack_38,auStack_48);
          if (iVar7 != 0) goto LAB_0c22a780;
          func_0x0c4349f0(&uStack_50,(uVar13 & 0xff) + 0xd + param_1,6);
          uVar13 = FUN_0c0657ec(&uStack_50,0,0x10);
          FUN_0c06b0e8(6,0x2c69fcf9,0x2c6b1b91,0x2c6a1756,&uStack_50,uVar13);
          *param_2 = uVar13 | 0xff000000;
          uVar12 = 1;
        }
        do {
          pcVar1 = (char *)(param_1 + uVar10);
          uVar10 = uVar10 + 1;
        } while (*pcVar1 != '>');
      }
      else {
        *(char *)(param_1 + iVar11) = cVar2;
        iVar11 = iVar11 + 1;
        uVar10 = uVar13;
      }
    }
    *(char *)(param_1 + iVar11) = '\0';
    FUN_0c06b0e8(6,0x2c69fd11,0x2c6b1b91,0x2c6a17e7,*(undefined1 *)((int)param_2 + 2),
                 *(undefined1 *)((int)param_2 + 1),(char)*param_2);
  }
  return uVar12;
}


