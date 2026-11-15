//  @ 0xc329a20  (thumb)

undefined4 FUN_0c329a20(undefined4 param_1,int param_2,char *param_3)

{
  int iVar1;
  int iVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  undefined4 uVar5;
  byte *pbVar6;
  undefined1 uVar7;
  int iVar8;
  
  iVar1 = FUN_0c329990();
  if (iVar1 == 0) {
    uVar5 = 3;
  }
  else {
    iVar2 = FUN_0c3273d8();
    if (param_3 == (char *)0x0) {
      iVar8 = 0;
    }
    else if (*param_3 == '\0') {
      iVar8 = -1;
      if (param_2 != 2) {
        iVar8 = 0;
      }
    }
    else {
      iVar8 = 0;
      pbVar6 = (byte *)(param_3 + -1);
      do {
        pbVar6 = pbVar6 + 1;
        if (0x39 < *pbVar6) break;
        iVar8 = iVar8 * 10 + (*pbVar6 - 0x30);
      } while (pbVar6 != (byte *)(param_3 + 5));
    }
    if (iVar2 == 0) {
      puVar3 = (undefined1 *)func_0x0c30e73e(0xc);
      puVar4 = (undefined1 *)func_0x0c071170(0x3c);
      func_0x0c4349c0(puVar4,0,0x3c);
      *puVar3 = 0;
      *(undefined1 **)(puVar3 + 8) = puVar4;
      func_0x0c30e788(iVar1 + 0x10,puVar3);
      FUN_0c327020(iVar1,puVar4,5);
    }
    else {
      puVar4 = *(undefined1 **)(iVar2 + 8);
    }
    *puVar4 = (char)param_2;
    func_0x0c4349f0(puVar4 + 8,iVar1,6);
    if (param_2 == 2) {
      uVar7 = 0;
    }
    else if (param_2 == 3) {
      uVar7 = 1;
    }
    else {
      uVar7 = 3;
    }
    puVar4[0x14] = uVar7;
    *(int *)(puVar4 + 0x18) = iVar8;
    (*pcRam200d51d8)(puVar4 + 8);
    uVar5 = func_0x0c46a190(31000,&UNK_0c3a7c4f,iVar1);
    *(undefined4 *)(puVar4 + 4) = uVar5;
    uVar5 = 1;
  }
  return uVar5;
}


