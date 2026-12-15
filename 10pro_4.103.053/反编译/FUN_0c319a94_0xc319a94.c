// FUN_0c319a94 @ 0xc319a94  (thumb)

void FUN_0c319a94(int param_1,uint param_2,uint param_3,uint param_4,uint param_5,int param_6,
                 int param_7,int param_8)

{
  bool bVar1;
  uint uVar2;
  uint uVar3;
  
  if (param_2 == 0) {
    FUN_0c31b824(param_1,0x2cbf6594,param_3,param_4,param_4);
LAB_0c319ae4:
    bVar1 = true;
  }
  else {
    uVar3 = param_4;
    if ((int)param_2 < 0) {
      FUN_0c31b824(param_1,0x2cbf65b0,param_3,param_4,param_4);
    }
    uVar2 = param_2 + 7 & 0xfffffff8;
    if (0x1ffffff8 < uVar2) {
      FUN_0c31b824(param_1,0x2cbf65cc,0x1ffffff8,uVar2,uVar3);
    }
    bVar1 = 0x1ffffff8 < uVar2 || (int)param_2 < 0;
    if (*(uint *)(param_1 + 0x2a8) < param_2) {
      FUN_0c31b824(param_1,0x2cbf65fc);
      goto LAB_0c319ae4;
    }
  }
  if (param_3 == 0) {
    FUN_0c31b824(param_1,0x2cbf6624);
LAB_0c319b0c:
    bVar1 = true;
  }
  else {
    if ((int)param_3 < 0) {
      FUN_0c31b824(param_1,0x2cbf6644);
      bVar1 = true;
    }
    if (*(uint *)(param_1 + 0x2ac) < param_3) {
      FUN_0c31b824(param_1,0x2cbf6664);
      goto LAB_0c319b0c;
    }
  }
  if ((0x10 < param_4) || (-1 < (int)((0x10116U >> (param_4 & 0xff)) << 0x1f))) {
    FUN_0c31b824(param_1,0x2cbf668c);
    bVar1 = true;
  }
  if (6 < param_5) goto LAB_0c319bb8;
  if ((param_5 & 0xfffffffb) == 1) goto LAB_0c319bb8;
  if (param_5 == 3) {
    if (8 < (int)param_4) goto LAB_0c319b7a;
  }
  else if (((int)((0x54U >> (param_5 & 0xff)) << 0x1f) < 0) && ((int)param_4 < 8)) {
LAB_0c319b7a:
    FUN_0c31b824(param_1,0x2cbf66c4);
    goto LAB_0c319b82;
  }
  do {
    if (1 < param_6) {
      FUN_0c31b824(param_1,0x2cbf66f8);
      bVar1 = true;
    }
    if (param_7 == 0) {
      if (*(int *)(param_1 + 0xa0) << 0x13 < 0) {
        if (*(int *)(param_1 + 0x280) != 0) {
          FUN_0c31b824(param_1,0x2cbf6740);
          goto LAB_0c319b90;
        }
        if (param_8 != 0) {
LAB_0c319ba0:
          FUN_0c31b824(param_1,0x2cbf6774);
          if (*(int *)(param_1 + 0xa0) << 0x13 < 0) {
            FUN_0c31b824(param_1,0x2cbf6794);
          }
          goto LAB_0c319bb0;
        }
      }
      else {
LAB_0c319b90:
        if (param_8 != 0) {
LAB_0c319b94:
          if ((((-1 < *(int *)(param_1 + 0x280) << 0x1d) || (param_8 != 0x40)) ||
              (*(int *)(param_1 + 0xa0) << 0x13 < 0)) ||
             (param_5 = param_5 & 0xfffffffb, param_5 != 2)) goto LAB_0c319ba0;
        }
      }
      if (!bVar1) {
        return;
      }
    }
    else {
      FUN_0c31b824(param_1,0x2cbf671c);
      if (*(int *)(param_1 + 0xa0) << 0x13 < 0) {
        if (*(int *)(param_1 + 0x280) != 0) {
          FUN_0c31b824(param_1,0x2cbf6740);
          goto joined_r0x0c319c00;
        }
        if (param_8 != 0) goto LAB_0c319ba0;
      }
      else {
joined_r0x0c319c00:
        if (param_8 != 0) {
          bVar1 = true;
          goto LAB_0c319b94;
        }
      }
    }
LAB_0c319bb0:
    FUN_0c31bab8(param_1,0x2cbf67b4);
LAB_0c319bb8:
    FUN_0c31b824(param_1,0x2cbf66a8);
LAB_0c319b82:
    bVar1 = true;
  } while( true );
}


