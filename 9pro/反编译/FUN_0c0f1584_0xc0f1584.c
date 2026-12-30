// FUN_0c0f1584 @ 0xc0f1584  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c0f1584(undefined2 param_1,undefined1 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  short sStack_62;
  undefined4 uStack_60;
  undefined1 auStack_5c [28];
  undefined1 auStack_40 [4];
  undefined1 uStack_3c;
  undefined1 uStack_2e;
  undefined4 uStack_2c;
  undefined2 uStack_28;
  short sStack_24;
  undefined4 *puStack_20;
  
  uVar3 = 0x2c6442a2;
  if (param_2[1] != '\x02') {
    uVar3 = 0x2c6e08f0;
  }
  uRam200a1802 = param_1;
  switch(*param_2) {
  case 0:
    FUN_0c06b0e8(6,0x2c647928,0x2c7439c5,0x2c64a331,uVar3);
    uStack_60 = uStack_60 & 0xffffff00;
    iVar1 = bg_grad(0x11,0x13,&uStack_60,1,auStack_40,0x20);
    if (iVar1 != 0) {
      FUN_0c454e8c(auStack_40,iVar1);
    }
    break;
  case 1:
    uVar2 = 0x2c64794a;
    goto code_r0x0c0f1664;
  case 2:
    uVar2 = 0x2c647969;
    goto code_r0x0c0f1664;
  case 3:
    FUN_0c06b0e8(6,0x2c647989,0x2c7439c5,0x2c64a331,uVar3);
    break;
  case 4:
    FUN_0c06b0e8(6,0x2c6478de,0x2c7439c5,0x2c64a331,uVar3);
    FUN_0c47cfdc();
    FUN_0c06b0e8(6,0x2c6478fb,0x2c640109,0x2c64a0f7);
    uStack_60 = 0x80102;
    func_0x0c4349c0(auStack_5c,0,0x1b);
    sStack_62 = 0x1c;
    FUN_0c4c9bf8((int)&uStack_60 + 3,&sStack_62,1,3);
    func_0x0c4349c0(auStack_40,0,0x30);
    uStack_3c = 5;
    uStack_2e = 0;
    uStack_2c = 0x140;
    uStack_28 = 0xf6;
    puStack_20 = &uStack_60;
    sStack_24 = sStack_62 + 3;
    FUN_0c0f110c(auStack_40);
    uRam200a1800 = auStack_40[0];
    if (*_FUN_0c0f16f8 == '\0') {
      *_FUN_0c0f16f8 = '\x01';
      capture_notify(uRam200ba4d8,_FUN_0c0f1700);
    }
    FUN_0c099a74(_FUN_0c0f1700,&UNK_0c171561,60000,0,0,0);
    break;
  case 5:
    uVar2 = 0x2c64790a;
code_r0x0c0f1664:
    FUN_0c06b0e8(6,uVar2,0x2c7439c5,0x2c64a331,uVar3);
    FUN_0c47cfdc();
  }
  return;
}


