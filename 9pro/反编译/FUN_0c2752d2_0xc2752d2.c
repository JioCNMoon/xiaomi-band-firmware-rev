//  @ 0xc2752d2  (thumb)

/* WARNING: Type propagation algorithm not settling */

void FUN_0c2752d2(int param_1,int param_2,undefined4 param_3,undefined4 param_4,int param_5)

{
  int iVar1;
  byte bVar2;
  int *piVar3;
  int iVar4;
  byte *pbVar5;
  undefined1 *puVar6;
  int iVar7;
  uint uVar8;
  int *piVar9;
  byte *pbVar10;
  bool bVar11;
  byte *pbVar12;
  bool bVar13;
  int aiStack_7c [4];
  undefined1 auStack_6c [4];
  int iStack_68;
  uint uStack_64;
  int iStack_60;
  undefined1 *puStack_5c;
  int aiStack_58 [4];
  undefined1 auStack_48 [28];
  
  iStack_68 = param_1;
  piVar3 = (int *)func_0x0c07112c(8,param_2,param_3,aiStack_7c);
  if (piVar3 == (int *)0x0) {
    aiStack_7c[0] = 8;
    func_0x0c06b0e8(3,0x2c6bae4d,0x2c6bf31a,0x2c6bca0f);
    return;
  }
  iVar4 = func_0x0c434888(param_3);
  iVar4 = param_5 * 5 + 1 + iVar4;
  iVar1 = -(iVar4 + 7U & 0xfffffff8);
  puVar6 = auStack_6c + iVar1;
  puStack_5c = &stack0x00000004;
  func_0x0c06860c(puVar6,iVar4,param_3);
  *(undefined1 **)((int)aiStack_7c + iVar1) = puVar6;
  func_0x0c06b0e8(6,0x2c649110,0x2c6bf31a,0x2c6bca0f);
  *(int *)((int)aiStack_7c + iVar1 + 4) = param_2;
  *(undefined1 **)((int)aiStack_7c + iVar1 + 8) = puVar6;
  *(int *)((int)aiStack_7c + iVar1) = iStack_68;
  func_0x0c06b0e8(6,0x2c6bae7b,0x2c6bae6e,0x2c6bcb55);
  if (param_2 == 0) {
    param_2 = iStack_68;
  }
  aiStack_58[0] = 0;
  aiStack_58[1] = 0;
  aiStack_58[2] = 0;
  do {
    pbVar5 = (byte *)func_0x0c3dbc90(puVar6,0x2c);
    if ((pbVar5 == (byte *)0x0) || (*pbVar5 == 0)) goto LAB_0c27546a;
    iStack_60 = func_0x0c0667a4(pbVar5,0x2c);
    if (iStack_60 == 0) {
      uStack_64 = func_0x0c434888(pbVar5);
    }
    else {
      uStack_64 = iStack_60 - (int)pbVar5;
    }
    iVar4 = uStack_64 - 1;
    do {
      if ((iVar4 < 0) || (pbVar10 = pbVar5 + iVar4, *pbVar10 == 0x2f)) {
        if (iStack_60 == 0) {
          iVar4 = func_0x0c434888(pbVar5);
        }
        else {
          iVar4 = iStack_60 - (int)pbVar5;
        }
        *(byte **)((int)aiStack_7c + iVar1) = pbVar5;
        *(int *)((int)aiStack_7c + iVar1 + 4) = iVar4;
        iVar4 = func_0x0c3de17c(aiStack_58,aiStack_58 + 1,aiStack_58 + 2,iStack_68);
        goto LAB_0c275450;
      }
      iVar4 = iVar4 + -1;
    } while (9 < *pbVar10 - 0x30);
    pbVar10 = pbVar5 + (uStack_64 - 1);
    do {
      pbVar12 = pbVar10;
      pbVar10 = pbVar5;
      if (pbVar12 == pbVar5) goto LAB_0c2753e6;
      pbVar10 = pbVar12 + -1;
    } while (*pbVar12 != 0x2f);
    pbVar10 = pbVar12 + 1;
LAB_0c2753e6:
    iVar4 = 0;
    aiStack_58[3] = 0;
    bVar13 = false;
    func_0x0c4349c0(auStack_48,0,0x1c);
    do {
      uVar8 = (uint)*pbVar10;
      if ((uVar8 == 0) || (uStack_64 <= (uint)((int)pbVar10 - (int)pbVar5))) break;
      if (uVar8 == 0x2e) {
        bVar2 = func_0x0c434888(0x2c6bae49);
        bVar11 = false;
        bVar13 = true;
        piVar9 = (int *)0x2c6bae49;
      }
      else {
        if (bVar13) {
          iVar4 = uVar8 - 0x30;
          bVar11 = false;
        }
        else {
          iVar4 = func_0x0c065a9c(pbVar10,0,10);
          if (*pbVar10 == 0x30) {
            iVar4 = 0;
          }
          bVar11 = bVar13;
          if (pbVar10[1] - 0x30 < 10) {
            pbVar12 = pbVar10 + 1;
            iVar7 = func_0x0c065a9c(pbVar12,0,10);
            if (iVar7 == 0) {
              pbVar10 = (byte *)func_0x0c3dbc90(pbVar12,0x30);
            }
            else {
              if (pbVar10[1] != 0x30) goto LAB_0c2754b2;
              iVar7 = func_0x0c3dbc90(pbVar12);
              pbVar10 = (byte *)(iVar7 + -1);
            }
            bVar11 = true;
          }
        }
LAB_0c2754b2:
        func_0x0c4349c0(aiStack_58 + 3,0);
        if (iVar4 < 0) {
          *(int *)((int)aiStack_7c + iVar1) = iVar4;
          func_0x0c06b0e8(3,0x2c6baeaa,0x2c6bae6e,0x2c6bc8f3);
        }
        else {
          iVar7 = 10000;
          if (iVar4 < 0x2711) {
            if (1000 < iVar4) {
              iVar7 = 1000;
              goto LAB_0c275536;
            }
            if (100 < iVar4) {
              iVar7 = 100;
              goto LAB_0c275536;
            }
            if (10 < iVar4) {
              iVar7 = 10;
              goto LAB_0c275536;
            }
          }
          else {
LAB_0c275536:
            iVar4 = iVar7 * (iVar4 / iVar7);
          }
          func_0x0c068350(aiStack_58 + 3,0x20,0x2c7af0ac,iVar4);
        }
        bVar2 = func_0x0c434888(aiStack_58 + 3);
        piVar9 = aiStack_58 + 3;
      }
      *(int **)((int)aiStack_7c + iVar1) = piVar9;
      *(uint *)((int)aiStack_7c + iVar1 + 4) = (uint)bVar2;
      iVar4 = func_0x0c3de17c(aiStack_58,aiStack_58 + 1,aiStack_58 + 2,param_2);
      if (iVar4 < 0) goto LAB_0c27546a;
      if (!bVar11) {
        pbVar10 = pbVar10 + 1;
      }
      pbVar10 = (byte *)func_0x0c3dbc90(pbVar10,0x2c);
    } while (pbVar10 != (byte *)0x0);
LAB_0c275450:
    if (iVar4 < 0) goto LAB_0c27546a;
    if (iStack_60 == 0) {
      func_0x0c06b0e8(6,0x2c6baec7,0x2c6bae6e,0x2c6bca76);
LAB_0c27546a:
      *piVar3 = aiStack_58[0];
      if (aiStack_58[0] == 0) {
        FUN_0c271618(piVar3);
        return;
      }
      FUN_0c271618(piRam200cdbc8);
      iVar1 = iRam200cdb14;
      if ((cRam200cda98 != '\0') && (iRam200cdb14 == 0)) {
        piRam200cdbc8 = piVar3;
        return;
      }
      piRam200cdbc8 = piVar3;
      if (iRam200cdb14 != 0) {
        *(char *)(piVar3 + 1) = (char)piVar3[1] + '\x01';
      }
      func_0x0c47abfc(iVar1,piVar3);
      cRam200cda98 = '\x01';
      return;
    }
    puVar6 = (undefined1 *)(iStack_60 + 1);
  } while( true );
}


