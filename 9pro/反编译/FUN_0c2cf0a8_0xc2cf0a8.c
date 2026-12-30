// FUN_0c2cf0a8 @ 0xc2cf0a8  (thumb)

int FUN_0c2cf0a8(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint *puVar4;
  undefined4 uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  undefined1 auStack_50 [16];
  ushort auStack_40 [2];
  int iStack_3c;
  
  iVar3 = param_2;
  FUN_0c06b0e8(6,0x2c6de177,0x2c6e4987,0x2c6e0e3d,param_2);
  if (param_2 == 0) {
    uVar5 = 0x2c6ddfda;
  }
  else {
    uVar5 = 0x2c6950ed;
  }
  iVar1 = weatherCurrentHumidity(0x2c6ddfbb,uVar5);
  if (iVar1 == 0) {
    FUN_0c06b0e8(3,0x2c6de19d,0x2c6e4987,0x2c6e0e3d,iVar3);
  }
  else {
    iVar2 = FUN_0c1d78e8();
    if (iVar2 == 0) {
      FUN_0c06b0e8(3,0x2c68a6ef,0x2c6e4987,0x2c6e0e3d,iVar3);
    }
    else {
      if (param_2 == 0) {
        uVar5 = 0x2c6ddfda;
      }
      else {
        uVar5 = 0x2c6950ed;
      }
      iVar3 = weatherCurrentChanceOfRain(0x2c6ddfbb,uVar5,iVar2,iVar1);
      if (iVar1 == iVar3) {
        func_0x0c4349c0(auStack_40,0,0x10);
        func_0x0c5119c4(auStack_50,iVar2,iVar1);
        iVar3 = func_0x0c512758(auStack_50,0x2c7c78d0,auStack_40);
        if (iVar3 == 0) {
          uVar5 = 0x2c68a727;
        }
        else {
          uVar8 = 0;
          uVar7 = uRam200ab940;
          while( true ) {
            if (auStack_40[0] <= uVar8) {
              uRam200ab940 = uVar7 + 1;
              FUN_0c1d8498(iVar2);
              return iVar3;
            }
            puVar4 = (uint *)FUN_0c1d7e94(param_1);
            if (puVar4 == (uint *)0x0) break;
            *(undefined1 *)(puVar4 + 0x12) = 0;
            iVar1 = uVar8 * 0x38;
            puVar4[0xe] = 5;
            puVar4[0xf] = 0;
            FUN_0c2cef50(puVar4 + 2,iStack_3c + iVar1 + 8);
            uVar8 = uVar8 + 1;
            uVar6 = *(uint *)(iStack_3c + iVar1);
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


