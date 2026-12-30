// FUN_0c49d1a0 @ 0xc49d1a0  (thumb)

int FUN_0c49d1a0(undefined4 param_1,undefined4 param_2)

{
  char cVar1;
  undefined1 *puVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  undefined4 uVar11;
  uint uVar12;
  undefined8 uVar13;
  uint uStack_40;
  uint uStack_3c;
  int iStack_38;
  undefined1 *puStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  uStack_20 = param_1;
  uStack_1c = param_2;
  puVar2 = (undefined1 *)FUN_0c49c880();
  uStack_20 = param_2;
  func_0x0c434630(0x43,0x2c7a3235,0x2c7a3a40,param_1);
  FUN_0c49cb04();
  if (puVar2[2] == '\x03') {
    cVar1 = puVar2[3];
    func_0x0c4349c0(*(undefined4 *)(puVar2 + 0x10),0,*(undefined4 *)(puVar2 + 0x14));
    FUN_0c4ad11c(puVar2[0x7c]);
    *(undefined4 *)(puVar2 + 0x10) = 0;
    *(undefined4 *)(puVar2 + 0x14) = 0;
    *(undefined4 *)(puVar2 + 0x9c) = 0;
    *puVar2 = 0;
    puVar2[3] = 0;
    puVar2[0x7c] = 0xff;
    if (cVar1 == '\x02') {
      FUN_0c4a8da0(param_2);
      FUN_0c4a8e08(0);
    }
    else {
      if (cVar1 != '\x0f') {
        func_0x0c434630(0x12,0x2c7a33e9,0x2c7a3a40,cVar1);
        iVar8 = 0x2c6797c4;
        uVar11 = 0xc49d257;
        uVar13 = FUN_0c064b8a(0x2c7a399e,0xbea);
        uStack_40 = (uint)uVar13;
        uVar5 = (int)((ulonglong)uVar13 >> 0x20) - 0x9e;
        uStack_30 = 0;
        uStack_3c = uVar5;
        iStack_38 = iVar8 + 0x44;
        puStack_34 = puVar2;
        uStack_2c = param_2;
        uStack_28 = param_1;
        uStack_24 = uVar11;
        iVar3 = FUN_0c49c880();
        if ((*(char *)(iVar3 + 2) != '\a') || (*(char *)(iVar3 + 0x7c) == -1)) {
          return 0;
        }
        iVar9 = 2;
        do {
          if (uVar5 == 0) {
            if (iVar8 + 0x44 == 0) {
              iVar4 = FUN_0c4ad1c8();
              goto LAB_0c49d2f2;
            }
            func_0x0c434c48(*(undefined1 *)(iVar3 + 0x7c),&uStack_40,&uStack_3c);
            if (*(char *)(iVar3 + 0x80) == '\x01') {
              uStack_40 = uStack_40 << 1;
            }
            else if (*(char *)(iVar3 + 0x80) == '\x02') {
              uStack_40 = uStack_40 << 2;
            }
            uVar7 = *(uint *)(iVar3 + 0x10);
            if (((uVar7 <= uStack_3c) &&
                (uVar6 = *(uint *)(iVar3 + 0x14), uStack_3c < uVar7 + uVar6)) &&
               (uVar10 = uVar6 >> 2, uStack_40 <= uVar6 >> 2)) {
              uVar12 = (uStack_3c - uVar7) / uVar10;
              uVar6 = uVar12 & 0xff;
              if ((uStack_3c - uVar7) - uVar10 * uVar12 < uVar10 - uStack_40) {
                if (uVar6 == 0) {
                  uVar6 = 3;
                }
                else {
                  uVar6 = uVar6 - 1 & 0xff;
                }
              }
              iVar4 = uVar10 * uVar6 + uVar7 + (uVar10 - uStack_40);
              goto LAB_0c49d2f2;
            }
          }
          else {
            iVar4 = FUN_0c4ad224(*(undefined1 *)(iVar3 + 0x7c));
LAB_0c49d2f2:
            if (iVar4 != 0) {
              return iVar4;
            }
          }
          if (iVar9 == 1) {
            return 0;
          }
          iVar9 = 1;
        } while( true );
      }
      FUN_0c4afc90(0,param_2);
    }
    iVar3 = FUN_0c49c880(param_1,param_2);
    iVar8 = 0;
    *(byte *)(iVar3 + 2) = *(byte *)(iVar3 + 2) & 0xfd;
  }
  else {
    func_0x0c434630(0x42,0x2c7a324f,0x2c7a3a40);
    iVar8 = 1;
  }
  FUN_0c49cb14();
  return iVar8;
}


