// FUN_0c284204 @ 0xc284204  (thumb)

void FUN_0c284204(int param_1,uint *param_2)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  uint *puVar5;
  uint uVar6;
  uint *puStack_11c;
  undefined1 auStack_118 [256];
  
  puStack_11c = param_2;
  FUN_0c29ec84(param_1,0x100015,&puStack_11c);
  FUN_0c29ec84(param_1,0x200002,puStack_11c + 0xf);
  puVar5 = puStack_11c;
  uVar1 = *puStack_11c;
  uVar6 = puStack_11c[1];
  uVar4 = uVar6;
  if (uVar1 != 0) {
    if (uVar6 != 0) goto LAB_0c2842b8;
LAB_0c284270:
    puVar5 = puStack_11c;
    uVar2 = FUN_0c2be5e8(uVar1 & 0xff);
    FUN_0ca4ef40(3,0,0x2cbe62c4,0xee,puVar5,uVar2);
    goto LAB_0c284286;
  }
  if ((puStack_11c[0x16] == 1) && (puStack_11c[0x17] != 0)) {
    if (uVar6 == 0) {
      uVar4 = FUN_0c28409c();
      puVar5[1] = uVar4;
      uVar4 = puStack_11c[1];
      if (puStack_11c[1] == 0) {
        *puStack_11c = 0x17;
        uVar4 = puStack_11c[1];
        if (puStack_11c[1] == 0) {
          uVar1 = *puStack_11c;
          if (uVar1 != 0) goto LAB_0c284270;
          goto LAB_0c284236;
        }
      }
    }
LAB_0c2842b8:
    FUN_0ca47014(uVar4);
    puVar5 = puStack_11c;
    puStack_11c[1] = 0;
    if (*puStack_11c != 0) {
      uVar2 = FUN_0c2be5e8(*puStack_11c & 0xff);
      FUN_0ca4ef40(3,0,0x2cbe62c4,0xee,puVar5,uVar2);
      if (uVar6 == 0) {
LAB_0c284286:
        uVar4 = *puStack_11c;
        puStack_11c[0xf] = uVar4;
        if (puStack_11c[0x11] != 0) {
          FUN_0ca57f88();
          uVar4 = *puStack_11c;
        }
      }
      else {
        if (puStack_11c[0x11] != 0) {
          iVar3 = FUN_0ca46938(auStack_118,0x100,0x2cbe62ec);
          if ((0xff < iVar3) || (iVar3 = FUN_0ca53f70(auStack_118,0), iVar3 != 0)) {
            FUN_0ca4ef40(7,0,0x2cbe62f4,0xf2,puStack_11c[0x11],uVar2);
            FUN_0ca2a488(puStack_11c[0x11]);
          }
          goto LAB_0c284286;
        }
        uVar4 = *puStack_11c;
        puStack_11c[0xf] = uVar4;
      }
      FUN_0c2be5e8(uVar4 & 0xff);
      puVar5 = puStack_11c;
      uVar4 = FUN_0ca4e878();
      uVar2 = 1;
      puVar5[0x11] = uVar4;
      goto LAB_0c284248;
    }
  }
  else if (uVar6 != 0) goto LAB_0c2842b8;
LAB_0c284236:
  FUN_0ca4ef40(7,0,0x2cbe6330,0xfd,puStack_11c);
  uVar2 = 0;
  puVar5 = puStack_11c;
LAB_0c284248:
  (*(code *)puVar5[4])(uVar2,puVar5 + 0xf);
  if (param_1 != 0) {
    FUN_0c2b49b0(*(undefined4 *)(puStack_11c[0xe] + 0x10),param_1);
  }
  FUN_0c283e50(puStack_11c);
  return;
}


