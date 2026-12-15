// FUN_0c5653b8 @ 0xc5653b8  (thumb)

undefined4 * FUN_0c5653b8(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  uint uVar5;
  undefined1 *puVar6;
  undefined4 uStack_6c;
  uint uStack_68;
  undefined4 uStack_64;
  undefined1 auStack_60 [68];
  
  uStack_6c = uRam2cdbc538;
  uStack_68 = uRam2cdbc53c;
  uStack_64 = uRam2cdbc540;
  func_0x0c596e18(auStack_60,0,0x40);
  FUN_0ca46938(auStack_60,0x3f,0x2cc30884);
  puVar6 = auStack_60;
  FUN_0ca4ef40(6,0,0x2cc308a8,0x2cc30850,auStack_60);
  iVar1 = FUN_0ca284b8(auStack_60,0x401);
  if (iVar1 < 0) {
    puVar4 = (undefined4 *)FUN_0ca40254();
    FUN_0ca4ef40(3,0,0x2cc308c0,0x2cc30850,*puVar4);
    *param_1 = 0;
    param_1[1] = 0;
    return param_1;
  }
  iVar2 = FUN_0ca28e80(iVar1,&uStack_6c,0xc);
  if (0 < iVar2) {
    uVar5 = uStack_68 >> 8 & 0xff;
    if (uVar5 == 0) {
      FUN_0ca4ef40(3,0,0x2cc30940,0x2cc30850,puVar6);
      *param_1 = 0;
      param_1[1] = 0;
      goto LAB_0c565430;
    }
    uVar3 = FUN_0c9c1e5c(uVar5 * 0xc);
    iVar2 = FUN_0ca28e80(iVar1,uVar3,(uStack_68 >> 8 & 0xff) * 0xc);
    if (0 < iVar2) {
      *param_1 = uVar3;
      param_1[1] = uStack_68 >> 8 & 0xff;
      goto LAB_0c565430;
    }
    FUN_0c9c1e9c(uVar3);
  }
  puVar4 = (undefined4 *)FUN_0ca40254();
  FUN_0ca4ef40(3,0,0x2cc30924,0x2cc30850,*puVar4);
  *param_1 = 0;
  param_1[1] = 0;
LAB_0c565430:
  FUN_0ca2661c(iVar1);
  return param_1;
}


