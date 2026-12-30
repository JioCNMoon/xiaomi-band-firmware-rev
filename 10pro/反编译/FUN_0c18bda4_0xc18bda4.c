// FUN_0c18bda4 @ 0xc18bda4  (thumb)

int FUN_0c18bda4(undefined4 *param_1,undefined4 param_2,uint param_3)

{
  undefined1 *puVar1;
  int iVar2;
  uint uVar3;
  uint *puVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int iVar7;
  uint uStack_340;
  uint uStack_33c;
  uint uStack_338;
  undefined4 uStack_334;
  undefined1 auStack_330 [16];
  uint auStack_320 [4];
  undefined1 auStack_310 [32];
  undefined4 uStack_2f0;
  undefined4 uStack_2ec;
  undefined4 uStack_2e8;
  undefined4 uStack_2e4;
  undefined1 auStack_2e0 [280];
  undefined4 uStack_1c8;
  uint auStack_1c4 [4];
  undefined1 uStack_1b1;
  undefined1 auStack_1b0 [396];
  
  if (param_3 < 0x181) {
    func_0x0c4c8980(&uStack_1c8,0,0x1a0);
    FUN_0c180de8(auStack_2e0);
    auStack_1c4[3] = param_3 << 0x18 | (param_3 >> 8 & 0xff) << 0x10;
    uStack_1b1 = 0x30;
    func_0x0c4c8db0(auStack_1b0,param_2,param_3);
    iVar2 = 0;
    auStack_1b0[param_3] = 0x80;
    puVar1 = (undefined1 *)((int)&uStack_334 + 3);
    do {
      puVar1 = puVar1 + 1;
      *puVar1 = (char)iVar2;
      iVar2 = iVar2 + 1;
    } while (iVar2 != 0x20);
    iVar2 = FUN_0c180e4c(auStack_2e0,auStack_330,0x100);
    if (iVar2 == 0) {
      iVar7 = 0x10;
      do {
        puVar4 = auStack_1c4 + 3;
        uStack_340 = 0;
        uStack_33c = 0;
        uStack_338 = 0;
        uStack_334 = 0;
        uVar3 = param_3 + 0x19;
        do {
          uStack_338 = uStack_338 ^ puVar4[-2];
          uStack_340 = uStack_340 ^ puVar4[-4];
          uStack_33c = puVar4[-3] ^ uStack_33c;
          uStack_334 = uStack_334 ^ puVar4[-1];
          iVar2 = FUN_0c181f2c(auStack_2e0,1,&uStack_340,&uStack_340);
          puVar4 = puVar4 + 4;
          if (iVar2 != 0) goto LAB_0c18bf40;
          if (uVar3 < 0x11) {
            uVar3 = 0;
          }
          else {
            uVar3 = uVar3 - 0x10;
          }
        } while (uVar3 != 0);
        iVar2 = iVar7 + 0x10;
        uStack_1c8._3_1_ = uStack_1c8._3_1_ + '\x01';
        *(uint *)((int)auStack_320 + iVar7 + 0xc) = uStack_334;
        *(uint *)((int)auStack_320 + iVar7 + 8) = uStack_338;
        *(uint *)((int)auStack_320 + iVar7 + 4) = uStack_33c;
        *(uint *)((int)auStack_320 + iVar7) = uStack_340;
        iVar7 = iVar2;
      } while (iVar2 != 0x40);
      iVar2 = FUN_0c180e4c(auStack_2e0,auStack_310,0x100);
      if (iVar2 == 0) {
        puVar5 = param_1;
        while (iVar2 = FUN_0c181f2c(auStack_2e0,1,&uStack_2f0), iVar2 == 0) {
          puVar6 = puVar5 + 4;
          *puVar5 = uStack_2f0;
          puVar5[1] = uStack_2ec;
          puVar5[2] = uStack_2e8;
          puVar5[3] = uStack_2e4;
          puVar5 = puVar6;
          if (puVar6 == param_1 + 0xc) {
            FUN_0c180df8(auStack_2e0);
            FUN_0c1996f0(&uStack_1c8,0x1a0);
            FUN_0c1996f0(auStack_310,0x30);
            FUN_0c1996f0(auStack_330,0x20);
            FUN_0c1996f0(&uStack_340,0x10);
            return 0;
          }
        }
      }
    }
LAB_0c18bf40:
    FUN_0c180df8(auStack_2e0);
    FUN_0c1996f0(&uStack_1c8,0x1a0);
    FUN_0c1996f0(auStack_310,0x30);
    FUN_0c1996f0(auStack_330,0x20);
    FUN_0c1996f0(&uStack_340,0x10);
    FUN_0c1996f0(param_1,0x30);
  }
  else {
    iVar2 = -0x38;
  }
  return iVar2;
}


