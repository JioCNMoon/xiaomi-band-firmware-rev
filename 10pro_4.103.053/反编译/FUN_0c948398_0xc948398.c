// FUN_0c948398 @ 0xc948398  (thumb)

int FUN_0c948398(int param_1)

{
  char cVar1;
  short sVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  undefined4 uStack_28;
  undefined4 uStack_24;
  uint uStack_20;
  undefined2 uStack_1c;
  
  *(undefined1 *)(param_1 + 0x1c) = 0;
  *(undefined4 *)(param_1 + 0x81) = 0;
  *(undefined2 *)(param_1 + 0x85) = 0;
  *(undefined4 *)(param_1 + 0x88) = 0;
  *(undefined4 *)(param_1 + 0x8c) = 0;
  *(undefined4 *)(param_1 + 0x90) = 0;
  uStack_24 = 0;
  uStack_20 = 0;
  uStack_1c = 0;
  uStack_28 = 0xd0;
  sVar2 = FUN_0c947d4c(param_1,&uStack_28,&uStack_24,10);
  if (sVar2 != 0) {
    FUN_0ca4ef40(0x1103,0,0x2cce5288,0x2ce0cdd4);
    return (int)sVar2;
  }
  uStack_28 = CONCAT22(CONCAT11(uStack_28._3_1_,(char)sVar2),0x500);
  sVar2 = FUN_0c94811c(param_1,&uStack_28);
  if (sVar2 != 0) {
    FUN_0ca4ef40(0x1103,0,0x2cce52ac,0x2ce0cdd4);
    return (int)sVar2;
  }
  uVar6 = uStack_24 & 0xff;
  uVar4 = uStack_20 >> 0x10 & 0xff;
  *(undefined1 *)(param_1 + 0x1c) = 0xff;
  if ((uVar6 == 0xab) || (uVar4 != 0xab)) {
    FUN_0ca4ef40(0x1103,0,0x2cce52d4,0x2ce0cdd4,uVar4,uVar6);
  }
  else {
    if (0xf < (uStack_20 & 0xff)) {
      FUN_0ca4ef40(0x1104,0,0x2cce5308,0x2ce0cdd4,uStack_20 & 0xff);
      cVar1 = -((char)(byte)uStack_20 >> 7);
      if (cVar1 == '\0') {
        if ((byte)uStack_20 >> 4 == 0) {
          uVar6 = uStack_24 & 0xff;
        }
        else {
          uVar6 = uStack_24 & 0xff;
          *(byte *)(param_1 + 0x82) = (byte)uStack_20 >> 4;
          *(undefined1 *)(param_1 + 0x81) = 1;
        }
      }
      else {
        uVar6 = uStack_24 & 0xff;
        *(char *)(param_1 + 0x81) = cVar1;
        *(char *)(param_1 + 0x83) = cVar1;
      }
    }
    uVar4 = uVar6 & 0xf;
    if (uVar4 != 0) {
      uVar4 = 1;
    }
    uVar5 = uStack_20 >> 8 & 0x7f;
    *(byte *)(param_1 + 0x80) = *(byte *)(param_1 + 0x80) & 0xf7 | (byte)((uVar4 & 1) << 3);
    if ((uStack_20 & 0x7e00) == 0) {
      *(undefined1 *)(param_1 + 0x81) = 1;
      *(char *)(param_1 + 0x84) = (char)uVar5;
      if ((int)((uStack_20 >> 8) << 0x18) < 0) {
        if ((uStack_20 & 0x7f00) == 0) {
          *(undefined2 *)(param_1 + 0x85) = *(undefined2 *)((int)&uStack_24 + uVar5 * 5);
          return 0;
        }
        *(undefined2 *)(param_1 + 0x85) = *(undefined2 *)((int)&uStack_24 + uVar5 * 5 + 2);
      }
      else if ((uStack_20 & 0x7f00) == 0) {
        return 0;
      }
      uVar4 = (uStack_24 >> 0x10 & 0xff) << 4;
      uVar5 = (uStack_24 >> 8 & 0xff) << 4;
      if (uVar6 >> 4 == 0) {
        *(char *)(param_1 + 0x8a) = (char)(uVar6 & 0xf);
        *(ushort *)(param_1 + 0x8c) = (ushort)(uStack_24._3_1_ >> 4) | (ushort)uVar5;
        *(ushort *)(param_1 + 0x8e) = (ushort)(uStack_24._3_1_ & 0xf) | (ushort)uVar4;
        *(undefined2 *)(param_1 + 0x88) = 1;
        return 0;
      }
      if ((uVar6 & 8) == 0) {
        return 0;
      }
      uVar4 = (((((uint)(uStack_24._3_1_ >> 4) | uVar5 & 0xff) + 0x2b5a5) * 0x21 + (uVar5 >> 8)) *
               0x21 + (uStack_24._3_1_ & 0xf | uVar4 & 0xff)) * 0x21 + (uVar4 >> 8);
      FUN_0ca4ef40(0x1104,0,0x2cce5360,0x2ce0cdd4,(uVar4 ^ uVar4 >> 0x10) & 0xffff,uVar6 >> 4,
                   uVar6 & 0xf);
      FUN_0ca4ef40(0x1104,0,0x2cce5398,0x2ce0cdd4,uStack_24 & 0xff,uStack_24 >> 8 & 0xff,
                   uStack_24 >> 0x10 & 0xff,uStack_24 >> 0x18,uStack_20 & 0xff,uStack_20 >> 8 & 0xff
                   ,uStack_20 >> 0x10 & 0xff);
      FUN_0ca4ef40(0x1103,0,0x2cce53cc,0x2ce0cdd4);
      iVar3 = *(int *)(param_1 + 0xb0);
      (**(code **)(iVar3 + 0x1c))(iVar3,0);
      FUN_0ca545cc(10000);
      (**(code **)(iVar3 + 0x1c))(iVar3,1);
    }
    else {
      FUN_0ca4ef40(0x1103,0,0x2cce5334,0x2ce0cdd4,uVar5);
    }
  }
  return -1;
}


