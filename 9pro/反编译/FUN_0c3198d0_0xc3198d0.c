//  @ 0xc3198d0  (thumb)

void FUN_0c3198d0(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined2 *puVar2;
  undefined4 uVar3;
  byte bVar4;
  code *pcVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  bool bVar9;
  
  iVar8 = *param_1;
  bVar4 = *(byte *)(param_1 + 0x1e);
  if ((int)((uint)*(byte *)(iVar8 + 0x2b) << 0x1f) < 0) {
    iVar7 = iVar8 + 0x10;
    if (bVar4 == 0x84) {
      iVar1 = func_0x0c071170(0x14);
      puVar2 = (undefined2 *)func_0x0c071170(4);
      *(undefined **)(iVar1 + 8) = &UNK_0c39ca31;
      func_0x0c4349f0(iVar1,iVar7,8,&UNK_0c39ca31,param_4);
      puVar2[1] = (short)param_1[0x1c];
      *puVar2 = *(undefined2 *)(iVar8 + 0x26);
      *(undefined2 **)(iVar1 + 0xc) = puVar2;
      *(undefined1 *)(iVar1 + 0x10) = 0;
      func_0x0c335308(iVar1);
    }
    else {
      if (*(char *)((int)param_1 + 0x7a) == '\0') {
        puVar2 = (undefined2 *)func_0x0c071170(0x44);
        func_0x0c4349c0(puVar2,0,0x44);
        func_0x0c4349f0(puVar2 + 8,iVar7,8);
        *puVar2 = (short)param_1[0x1d];
        uVar3 = 1;
        puVar2[1] = (short)param_1[0x1c];
        *(undefined1 *)(param_1 + 0x1e) = 2;
        pcVar5 = (code *)param_1[5];
      }
      else {
        puVar2 = (undefined2 *)func_0x0c071170(0x28);
        func_0x0c4349c0(puVar2,0,0x28);
        func_0x0c4349f0(puVar2 + 0xc,iVar7,8);
        iVar8 = 0;
        uVar6 = 0;
        while( true ) {
          iVar8 = FUN_0c31984c(iVar8,*(undefined1 *)((int)param_1 + 0x7a));
          if (iVar8 == 0) break;
          puVar2[(uVar6 & 0xff) + 3] = *(undefined2 *)(iVar8 + 0x74);
          *(undefined1 *)(iVar8 + 0x78) = 2;
          uVar6 = uVar6 + 1;
        }
        *(char *)(puVar2 + 8) = (char)uVar6;
        *puVar2 = (short)param_1[0x1c];
        uVar3 = 0xc;
        uVar6 = (uint)*(byte *)(*param_1 + 0x2b) << 0x1f;
        bVar9 = (int)uVar6 < 0;
        if (bVar9) {
          uVar6 = (uint)*(byte *)((int)puVar2 + 0x11);
        }
        bVar4 = (byte)uVar6;
        if (bVar9) {
          bVar4 = bVar4 | 1;
        }
        if (bVar9) {
          *(byte *)((int)puVar2 + 0x11) = bVar4;
        }
        pcVar5 = (code *)param_1[5];
      }
      (*pcVar5)(uVar3,puVar2);
    }
  }
  else {
    iVar7 = param_1[0x1c];
    puVar2 = (undefined2 *)FUN_0c30e73e(0x10);
    iVar1 = bVar4 - 0x84;
    *(undefined **)(puVar2 + 4) = &UNK_0c39ca09;
    if (iVar1 != 0) {
      iVar1 = 1;
    }
    puVar2[6] = *(undefined2 *)(iVar8 + 0x26);
    *(undefined1 *)(puVar2 + 7) = 2;
    *(undefined1 *)(puVar2 + 2) = 2;
    *puVar2 = (short)iVar7;
    puVar2[1] = puVar2[1] | (ushort)(iVar1 << 5);
    FUN_0c310404();
  }
  return;
}


