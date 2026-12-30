// FUN_0c2bc4e4 @ 0xc2bc4e4  (thumb)

void FUN_0c2bc4e4(int param_1,uint param_2,uint param_3,uint param_4,uint param_5,int param_6,
                 int param_7,int param_8)

{
  bool bVar1;
  uint uVar2;
  uint uVar3;
  
  if (param_2 == 0) {
    FUN_0c2be274(param_1,0x2cb4eed4,param_3,param_4,param_4);
LAB_0c2bc534:
    bVar1 = true;
  }
  else {
    uVar3 = param_4;
    if ((int)param_2 < 0) {
      FUN_0c2be274(param_1,0x2cb4eef0,param_3,param_4,param_4);
    }
    uVar2 = param_2 + 7 & 0xfffffff8;
    if (0x1ffffff8 < uVar2) {
      FUN_0c2be274(param_1,0x2cb4ef0c,0x1ffffff8,uVar2,uVar3);
    }
    bVar1 = 0x1ffffff8 < uVar2 || (int)param_2 < 0;
    if (*(uint *)(param_1 + 0x2a8) < param_2) {
      FUN_0c2be274(param_1,0x2cb4ef3c);
      goto LAB_0c2bc534;
    }
  }
  if (param_3 == 0) {
    FUN_0c2be274(param_1,0x2cb4ef64);
LAB_0c2bc55c:
    bVar1 = true;
  }
  else {
    if ((int)param_3 < 0) {
      FUN_0c2be274(param_1,0x2cb4ef84);
      bVar1 = true;
    }
    if (*(uint *)(param_1 + 0x2ac) < param_3) {
      FUN_0c2be274(param_1,0x2cb4efa4);
      goto LAB_0c2bc55c;
    }
  }
  if ((0x10 < param_4) || (-1 < (int)((0x10116U >> (param_4 & 0xff)) << 0x1f))) {
    FUN_0c2be274(param_1,0x2cb4efcc);
    bVar1 = true;
  }
  if (6 < param_5) goto LAB_0c2bc608;
  if ((param_5 & 0xfffffffb) == 1) goto LAB_0c2bc608;
  if (param_5 == 3) {
    if (8 < (int)param_4) goto LAB_0c2bc5ca;
  }
  else if (((int)((0x54U >> (param_5 & 0xff)) << 0x1f) < 0) && ((int)param_4 < 8)) {
LAB_0c2bc5ca:
    FUN_0c2be274(param_1,0x2cb4f004);
    goto LAB_0c2bc5d2;
  }
  do {
    if (1 < param_6) {
      FUN_0c2be274(param_1,0x2cb4f038);
      bVar1 = true;
    }
    if (param_7 == 0) {
      if (*(int *)(param_1 + 0xa0) << 0x13 < 0) {
        if (*(int *)(param_1 + 0x280) != 0) {
          FUN_0c2be274(param_1,0x2cb4f080);
          goto LAB_0c2bc5e0;
        }
        if (param_8 != 0) {
LAB_0c2bc5f0:
          FUN_0c2be274(param_1,0x2cb4f0b4);
          if (*(int *)(param_1 + 0xa0) << 0x13 < 0) {
            FUN_0c2be274(param_1,0x2cb4f0d4);
          }
          goto LAB_0c2bc600;
        }
      }
      else {
LAB_0c2bc5e0:
        if (param_8 != 0) {
LAB_0c2bc5e4:
          if ((((-1 < *(int *)(param_1 + 0x280) << 0x1d) || (param_8 != 0x40)) ||
              (*(int *)(param_1 + 0xa0) << 0x13 < 0)) ||
             (param_5 = param_5 & 0xfffffffb, param_5 != 2)) goto LAB_0c2bc5f0;
        }
      }
      if (!bVar1) {
        return;
      }
    }
    else {
      FUN_0c2be274(param_1,0x2cb4f05c);
      if (*(int *)(param_1 + 0xa0) << 0x13 < 0) {
        if (*(int *)(param_1 + 0x280) != 0) {
          FUN_0c2be274(param_1,0x2cb4f080);
          goto joined_r0x0c2bc650;
        }
        if (param_8 != 0) goto LAB_0c2bc5f0;
      }
      else {
joined_r0x0c2bc650:
        if (param_8 != 0) {
          bVar1 = true;
          goto LAB_0c2bc5e4;
        }
      }
    }
LAB_0c2bc600:
    FUN_0c2be4d4(param_1,0x2cb4f0f4);
LAB_0c2bc608:
    FUN_0c2be274(param_1,0x2cb4efe8);
LAB_0c2bc5d2:
    bVar1 = true;
  } while( true );
}


