// FUN_0c2cee3c @ 0xc2cee3c  (thumb)

int FUN_0c2cee3c(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint *puVar4;
  undefined4 uVar5;
  uint uVar6;
  int unaff_r6;
  int unaff_r7;
  uint uVar7;
  uint uVar8;
  
  FUN_0c06b0e8(param_1,0x2c6de177);
  if (unaff_r6 == 0) {
    uVar5 = 0x2c6ddfda;
  }
  else {
    uVar5 = 0x2c6950ed;
  }
  iVar1 = weatherCurrentHumidity(0x2c6ddfbb,uVar5);
  if (iVar1 == 0) {
    FUN_0c06b0e8(3,0x2c6de19d,0x2c6e4987,0x2c6e0e3d);
  }
  else {
    iVar2 = FUN_0c1d78e8();
    if (iVar2 == 0) {
      FUN_0c06b0e8(3,0x2c68a6ef,0x2c6e4987,0x2c6e0e3d);
    }
    else {
      if (unaff_r6 == 0) {
        uVar5 = 0x2c6ddfda;
      }
      else {
        uVar5 = 0x2c6950ed;
      }
      iVar3 = weatherCurrentChanceOfRain(0x2c6ddfbb,uVar5,iVar2,iVar1);
      if (iVar1 == iVar3) {
        func_0x0c4349c0(unaff_r7 + 0x18,0,0x10);
        func_0x0c5119c4(unaff_r7 + 8,iVar2,iVar1);
        iVar1 = func_0x0c512758(unaff_r7 + 8,0x2c7c78d0,unaff_r7 + 0x18);
        if (iVar1 == 0) {
          uVar5 = 0x2c68a727;
        }
        else {
          uVar8 = 0;
          uVar7 = uRam200ab940;
          while( true ) {
            if (*(ushort *)(unaff_r7 + 0x18) <= uVar8) {
              uRam200ab940 = uVar7 + 1;
              FUN_0c1d8498(iVar2);
              return iVar1;
            }
            puVar4 = (uint *)FUN_0c1d7e94();
            if (puVar4 == (uint *)0x0) break;
            *(undefined1 *)(puVar4 + 0x12) = 0;
            iVar3 = *(int *)(unaff_r7 + 0x1c);
            puVar4[0xe] = 5;
            puVar4[0xf] = 0;
            *(uint *)(unaff_r7 + 4) = uVar8 * 0x38;
            FUN_0c2cef50(puVar4 + 2,iVar3 + uVar8 * 0x38 + 8);
            uVar8 = uVar8 + 1;
            uVar6 = *(uint *)(*(int *)(unaff_r7 + 0x1c) + *(int *)(unaff_r7 + 4));
            if (uVar7 < uVar6) {
              uVar7 = uVar6;
            }
            *puVar4 = uVar6;
          }
          uVar5 = 0x2c68a743;
        }
      }
      else {
        uVar5 = 0x2c68a70b;
      }
      FUN_0c06b0e8(3,uVar5,0x2c6e4987,0x2c6e0e3d);
      FUN_0c1d8498(iVar2);
    }
  }
  return 0;
}


