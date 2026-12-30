// FUN_0c49d0e4 @ 0xc49d0e4  (thumb)

int FUN_0c49d0e4(undefined4 param_1,undefined4 param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined1 *puVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  undefined4 uVar12;
  uint uVar13;
  undefined8 uVar14;
  uint uStack_60;
  uint uStack_5c;
  int iStack_58;
  undefined1 *puStack_54;
  undefined4 uStack_50;
  int iStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  int iStack_40;
  int iStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  int iStack_30;
  uint uStack_2c;
  
  iVar2 = FUN_0c49c880();
  func_0x0c434630(0x43,0x2c7a3235,0x2c7a3a50,param_1);
  FUN_0c49cb04();
  uVar10 = (uint)*(byte *)(iVar2 + 3);
  if ((uVar10 == 2) && (*(char *)(iVar2 + 2) == '\x0f')) {
    iVar2 = FUN_0c49c880(param_1,param_2);
    *(byte *)(iVar2 + 2) = *(byte *)(iVar2 + 2) & 0xf7;
  }
  else {
    if (*(char *)(iVar2 + 2) != '\a') {
      func_0x0c434630(0x42,0x2c7a324f,0x2c7a3a50);
      iVar2 = 1;
      goto LAB_0c49d142;
    }
    FUN_0c4acf10(*(undefined1 *)(iVar2 + 0x7c));
    if (uVar10 == 2) {
      FUN_0c4a8d44(param_2);
    }
    else {
      if (uVar10 != 0xf) {
        uVar9 = uVar10;
        func_0x0c434630(0x12,0x2c7a33e9,0x2c7a3a50,uVar10);
        iVar8 = 0x2c6797c4;
        uVar14 = FUN_0c064b8a(0x2c7a39ae,0xb46,0x2c6797c4);
        uVar4 = (undefined4)uVar14;
        iVar3 = (int)((ulonglong)uVar14 >> 0x20) + -0xae;
        iStack_40 = uVar4;
        iStack_3c = iVar3;
        uStack_38 = param_2;
        uStack_34 = param_1;
        iStack_30 = iVar2;
        uStack_2c = uVar10;
        puVar5 = (undefined1 *)FUN_0c49c880(uVar4,iVar3,iVar8 + 0x34,uVar9 + 0xe9);
        iStack_40 = iVar3;
        func_0x0c434630(0x43,0x2c7a3235,0x2c7a3a40,uVar4);
        FUN_0c49cb04();
        if (puVar5[2] == '\x03') {
          cVar1 = puVar5[3];
          func_0x0c4349c0(*(undefined4 *)(puVar5 + 0x10),0,*(undefined4 *)(puVar5 + 0x14));
          FUN_0c4ad11c(puVar5[0x7c]);
          *(undefined4 *)(puVar5 + 0x10) = 0;
          *(undefined4 *)(puVar5 + 0x14) = 0;
          *(undefined4 *)(puVar5 + 0x9c) = 0;
          *puVar5 = 0;
          puVar5[3] = 0;
          puVar5[0x7c] = 0xff;
          if (cVar1 == '\x02') {
            FUN_0c4a8da0(iVar3);
            FUN_0c4a8e08(0);
          }
          else {
            if (cVar1 != '\x0f') {
              func_0x0c434630(0x12,0x2c7a33e9,0x2c7a3a40,cVar1);
              iVar8 = 0x2c6797c4;
              uVar12 = 0xc49d257;
              uVar14 = FUN_0c064b8a(0x2c7a399e,0xbea);
              uStack_60 = (uint)uVar14;
              uVar10 = (int)((ulonglong)uVar14 >> 0x20) - 0x9e;
              uStack_50 = 0;
              uStack_5c = uVar10;
              iStack_58 = iVar8 + 0x44;
              puStack_54 = puVar5;
              iStack_4c = iVar3;
              uStack_48 = uVar4;
              uStack_44 = uVar12;
              iVar2 = FUN_0c49c880();
              if ((*(char *)(iVar2 + 2) != '\a') || (*(char *)(iVar2 + 0x7c) == -1)) {
                return 0;
              }
              iVar3 = 2;
              do {
                if (uVar10 == 0) {
                  if (iVar8 + 0x44 == 0) {
                    iVar6 = FUN_0c4ad1c8();
                    goto LAB_0c49d2f2;
                  }
                  func_0x0c434c48(*(undefined1 *)(iVar2 + 0x7c),&uStack_60,&uStack_5c);
                  if (*(char *)(iVar2 + 0x80) == '\x01') {
                    uStack_60 = uStack_60 << 1;
                  }
                  else if (*(char *)(iVar2 + 0x80) == '\x02') {
                    uStack_60 = uStack_60 << 2;
                  }
                  uVar9 = *(uint *)(iVar2 + 0x10);
                  if (((uVar9 <= uStack_5c) &&
                      (uVar7 = *(uint *)(iVar2 + 0x14), uStack_5c < uVar9 + uVar7)) &&
                     (uVar11 = uVar7 >> 2, uStack_60 <= uVar7 >> 2)) {
                    uVar13 = (uStack_5c - uVar9) / uVar11;
                    uVar7 = uVar13 & 0xff;
                    if ((uStack_5c - uVar9) - uVar11 * uVar13 < uVar11 - uStack_60) {
                      if (uVar7 == 0) {
                        uVar7 = 3;
                      }
                      else {
                        uVar7 = uVar7 - 1 & 0xff;
                      }
                    }
                    iVar6 = uVar11 * uVar7 + uVar9 + (uVar11 - uStack_60);
                    goto LAB_0c49d2f2;
                  }
                }
                else {
                  iVar6 = FUN_0c4ad224(*(undefined1 *)(iVar2 + 0x7c));
LAB_0c49d2f2:
                  if (iVar6 != 0) {
                    return iVar6;
                  }
                }
                if (iVar3 == 1) {
                  return 0;
                }
                iVar3 = 1;
              } while( true );
            }
            FUN_0c4afc90(0,iVar3);
          }
          iVar2 = FUN_0c49c880(uVar4,iVar3);
          iVar3 = 0;
          *(byte *)(iVar2 + 2) = *(byte *)(iVar2 + 2) & 0xfd;
        }
        else {
          func_0x0c434630(0x42,0x2c7a324f,0x2c7a3a40);
          iVar3 = 1;
        }
        FUN_0c49cb14();
        return iVar3;
      }
      FUN_0c4afce0(0,param_2);
    }
  }
  iVar3 = FUN_0c49c880(param_1,param_2);
  iVar2 = 0;
  *(byte *)(iVar3 + 2) = *(byte *)(iVar3 + 2) & 0xfb;
LAB_0c49d142:
  FUN_0c49cb14();
  return iVar2;
}


