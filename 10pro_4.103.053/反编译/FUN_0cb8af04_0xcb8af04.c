// FUN_0cb8af04 @ 0xcb8af04  (thumb)

void FUN_0cb8af04(undefined4 param_1,undefined4 param_2,char *param_3)

{
  char cVar1;
  undefined4 *puVar2;
  undefined1 *puVar3;
  char *pcVar4;
  int iVar5;
  uint uVar6;
  undefined1 uStack_41;
  undefined4 uStack_40;
  undefined2 uStack_3c;
  undefined2 uStack_3a;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined2 uStack_30;
  undefined4 uStack_2c;
  undefined1 uStack_28;
  undefined4 *puStack_24;
  
  uStack_40 = *(undefined4 *)(param_3 + 1);
  _uStack_3c = CONCAT22(CONCAT11(1,param_3[7]),*(undefined2 *)(param_3 + 5));
  if ((*param_3 == '\x01') || (param_3[7] != '\x04')) {
    puVar2 = (undefined4 *)FUN_0cb89360(&uStack_40);
  }
  else {
    puVar2 = (undefined4 *)FUN_0cb8ae6c(param_3 + 1);
  }
  if (puVar2 == (undefined4 *)0x0) {
    if (pcRam2014f800 != (code *)0x0) {
      uStack_34 = CONCAT22(CONCAT11(uStack_34._3_1_,(undefined1)uStack_3a),(short)_uStack_3c);
      uStack_2c = 0x102;
      uStack_30 = 0xffff;
      uStack_28 = 6;
      uStack_38 = uStack_40;
      puStack_24 = puVar2;
      (*pcRam2014f800)(&uStack_38);
      FUN_0cbb5f4c(param_3);
      return;
    }
  }
  else {
    uStack_38 = *puVar2;
    uStack_34 = puVar2[1];
    uStack_30 = 1;
    uVar6 = puVar2[2];
    if ((int)(uVar6 << 0x1d) < 0) {
      iVar5 = FUN_0cb858bc(puVar2,1);
      if (iVar5 == 0) {
        FUN_0cb85204(puVar2,&uStack_38,0xcb88bfd);
        iVar5 = FUN_0cb5fbc8(0x2014f7cc,puVar2);
        if (iVar5 != 0) {
          uStack_41 = 0;
          iVar5 = FUN_0cb5fd54(iVar5 + 0x10,0,1,&uStack_41);
          if (iVar5 != 0) goto LAB_0cb8af76;
        }
        puVar3 = (undefined1 *)FUN_0cb5fbec(0xc);
        iVar5 = FUN_0cbb5f3c(0x3c);
        func_0x0cbbb510(iVar5,0,0x3c);
        *puVar3 = 0;
        *(int *)(puVar3 + 8) = iVar5;
        FUN_0cb5fc0c(puVar2 + 4,puVar3);
        *(undefined1 *)(iVar5 + 1) = 5;
        if (pcRam2014f7fc != (code *)0x0) {
          (*pcRam2014f7fc)(puVar2);
        }
      }
    }
    else {
      if (param_3[8] == '\0') {
        pcVar4 = (char *)FUN_0cbb5f3c(0x1b);
        pcVar4[0] = '\0';
        pcVar4[1] = '\0';
        pcVar4[2] = '\0';
        pcVar4[3] = '\0';
        pcVar4[0x14] = '\0';
        pcVar4[0x15] = '\0';
        pcVar4[0x16] = '\0';
        pcVar4[0x17] = '\0';
        pcVar4[4] = '\0';
        pcVar4[5] = '\0';
        pcVar4[6] = '\0';
        pcVar4[7] = '\0';
        pcVar4[8] = '\0';
        pcVar4[9] = '\0';
        pcVar4[10] = '\0';
        pcVar4[0xb] = '\0';
        pcVar4[0xc] = '\0';
        pcVar4[0xd] = '\0';
        pcVar4[0xe] = '\0';
        pcVar4[0xf] = '\0';
        pcVar4[0x10] = '\0';
        pcVar4[0x11] = '\0';
        pcVar4[0x12] = '\0';
        pcVar4[0x13] = '\0';
        pcVar4[0x17] = '\0';
        pcVar4[0x18] = '\0';
        pcVar4[0x19] = '\0';
        pcVar4[0x1a] = '\0';
        cVar1 = *param_3;
        *pcVar4 = cVar1;
        if (cVar1 == '\0') {
          *(undefined4 *)(pcVar4 + 3) = *(undefined4 *)(param_3 + 1);
          *(undefined2 *)(pcVar4 + 7) = *(undefined2 *)(param_3 + 5);
          pcVar4[2] = param_3[7];
        }
        pcVar4[9] = '\x01';
        if (param_3[9] == '\x01') {
          iVar5 = FUN_0cb6b7a8(8);
          if (iVar5 != 0) {
            pcVar4[9] = '\x02';
          }
        }
        else if ((param_3[9] == '\x02') && (iVar5 = FUN_0cb6b7a8(0xb), iVar5 != 0)) {
          pcVar4[9] = '\x04';
        }
        pcVar4[10] = '\x10';
        pcVar4[0xc] = (char)((ushort)*(undefined2 *)(param_3 + 10) >> 8);
        pcVar4[0xb] = (char)*(undefined2 *)(param_3 + 10);
        pcVar4[0xe] = (char)((ushort)*(undefined2 *)(param_3 + 0xc) >> 8);
        pcVar4[0xd] = (char)*(undefined2 *)(param_3 + 0xc);
        pcVar4[0x10] = (char)((ushort)*(undefined2 *)(param_3 + 0xe) >> 8);
        pcVar4[0xf] = (char)*(undefined2 *)(param_3 + 0xe);
        pcVar4[0x12] = (char)((ushort)*(undefined2 *)(param_3 + 0x10) >> 8);
        pcVar4[0x11] = (char)*(undefined2 *)(param_3 + 0x10);
        pcVar4[0x14] = (char)((ushort)*(undefined2 *)(param_3 + 0x12) >> 8);
        pcVar4[0x13] = (char)*(undefined2 *)(param_3 + 0x12);
        pcVar4[0x16] = (char)((ushort)*(undefined2 *)(param_3 + 0x14) >> 8);
        pcVar4[0x15] = (char)*(undefined2 *)(param_3 + 0x14);
        pcVar4[0x18] = (char)((ushort)*(undefined2 *)(param_3 + 0x16) >> 8);
        pcVar4[0x17] = (char)*(undefined2 *)(param_3 + 0x16);
        pcVar4[0x1a] = (char)((ushort)*(undefined2 *)(param_3 + 0x18) >> 8);
        pcVar4[0x19] = (char)*(undefined2 *)(param_3 + 0x18);
        FUN_0cb6d9b8(pcVar4);
        uVar6 = puVar2[2];
      }
      puVar2[2] = uVar6 | 0x4000;
      if (*param_3 != '\0') {
        FUN_0cb6b950();
        FUN_0cbb5f4c(param_3);
        return;
      }
      FUN_0cb8530c(0,&uStack_38);
    }
  }
LAB_0cb8af76:
  FUN_0cbb5f4c(param_3);
  return;
}


