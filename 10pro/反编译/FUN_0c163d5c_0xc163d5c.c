// FUN_0c163d5c @ 0xc163d5c  (thumb)

int FUN_0c163d5c(undefined4 *param_1,undefined4 param_2)

{
  undefined1 *puVar1;
  int iVar2;
  int iVar3;
  uint *puVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  undefined4 uVar11;
  uint uVar12;
  undefined8 uVar13;
  int *piStack_40;
  uint uStack_3c;
  int iStack_38;
  uint uStack_34;
  uint uStack_30;
  int iStack_2c;
  uint uStack_28;
  undefined4 uStack_24;
  undefined4 *puStack_20;
  undefined4 uStack_1c;
  
  puStack_20 = param_1;
  uStack_1c = param_2;
  puVar1 = (undefined1 *)FUN_0c163434();
  puStack_20 = (undefined4 *)param_2;
  func_0x0c4c83c0(0x43,0x2cccc70e,0x2ccd434d,param_1);
  FUN_0c1636bc();
  if (puVar1[2] == '\x03') {
    uVar9 = (uint)(byte)puVar1[3];
    func_0x0c4c8980(*(undefined4 *)(puVar1 + 0x10),0,*(undefined4 *)(puVar1 + 0x14));
    FUN_0c16e658(puVar1[0x7c]);
    *(undefined4 *)(puVar1 + 0x10) = 0;
    *(undefined4 *)(puVar1 + 0x14) = 0;
    *(undefined4 *)(puVar1 + 0x9c) = 0;
    *puVar1 = 0;
    puVar1[3] = 0;
    puVar1[0x7c] = 0xff;
    if (uVar9 == 2) {
      FUN_0c16b440(param_2);
      FUN_0c16b4a8(0);
    }
    else {
      if (uVar9 != 0xf) {
        func_0x0c4c83c0(0x12,0x2cccc8c2,0x2ccd434d);
        iVar7 = 0x2cccc99a;
        uVar11 = 0xc163e13;
        uVar13 = FUN_0c124180(0x2ccd433d,0xbea);
        piStack_40 = (int *)uVar13;
        *param_1 = (int)((ulonglong)uVar13 >> 0x20);
        param_1[1] = iVar7;
        param_1[2] = uVar9;
        param_1[3] = uVar9;
        param_1[4] = 0;
        puVar4 = (uint *)*piStack_40;
        iStack_2c = piStack_40[1];
        piStack_40 = piStack_40 + 3;
        uVar9 = *puVar4;
        uStack_34 = puVar4[2];
        uStack_30 = puVar4[3];
        uStack_3c = uVar9;
        iStack_38 = iVar7;
        uStack_28 = uStack_30;
        uStack_24 = uVar11;
        iVar2 = FUN_0c163434();
        if ((*(char *)(iVar2 + 2) != '\a') || (*(char *)(iVar2 + 0x7c) == -1)) {
          return 0;
        }
        iVar8 = 2;
        do {
          if (uVar9 == 0) {
            if (iVar7 == 0) {
              iVar3 = FUN_0c16e700();
              goto LAB_0c163eae;
            }
            func_0x0c4c9090(*(undefined1 *)(iVar2 + 0x7c),&piStack_40,&uStack_3c);
            if (*(char *)(iVar2 + 0x80) == '\x01') {
              piStack_40 = (int *)((int)piStack_40 << 1);
            }
            else if (*(char *)(iVar2 + 0x80) == '\x02') {
              piStack_40 = (int *)((int)piStack_40 << 2);
            }
            uVar6 = *(uint *)(iVar2 + 0x10);
            if (((uVar6 <= uStack_3c) &&
                (uVar5 = *(uint *)(iVar2 + 0x14), uStack_3c < uVar6 + uVar5)) &&
               (uVar10 = uVar5 >> 2, piStack_40 <= (int *)(uVar5 >> 2))) {
              uVar12 = (uStack_3c - uVar6) / uVar10;
              uVar5 = uVar12 & 0xff;
              if ((uStack_3c - uVar6) - uVar10 * uVar12 < uVar10 - (int)piStack_40) {
                if (uVar5 == 0) {
                  uVar5 = 3;
                }
                else {
                  uVar5 = uVar5 - 1 & 0xff;
                }
              }
              iVar3 = uVar10 * uVar5 + uVar6 + (uVar10 - (int)piStack_40);
              goto LAB_0c163eae;
            }
          }
          else {
            iVar3 = FUN_0c16e75c(*(undefined1 *)(iVar2 + 0x7c));
LAB_0c163eae:
            if (iVar3 != 0) {
              return iVar3;
            }
          }
          if (iVar8 == 1) {
            return 0;
          }
          iVar8 = 1;
        } while( true );
      }
      FUN_0c16dce0(0,param_2);
    }
    iVar2 = FUN_0c163434(param_1,param_2);
    iVar7 = 0;
    *(byte *)(iVar2 + 2) = *(byte *)(iVar2 + 2) & 0xfd;
  }
  else {
    func_0x0c4c83c0(0x42,0x2cccc728,0x2ccd434d);
    iVar7 = 1;
  }
  FUN_0c1636cc();
  return iVar7;
}


