// FUN_0c10dffc @ 0xc10dffc  (thumb)

/* WARNING: Control flow encountered bad instruction data */

uint FUN_0c10dffc(int param_1,uint param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  uint auStack_18 [2];
  
  auStack_18[0] = 0;
  iVar1 = FUN_0c10dc94(param_1,param_2 | *(ushort *)(param_1 + 0x30),param_3,auStack_18);
  if (iVar1 == 1) {
    return auStack_18[0];
  }
  if (param_3 < 0x5b) {
    if (param_3 < 0x3d) {
      if (param_3 < 0x3b) {
        if (param_3 < 0x22) {
          if (((param_3 != 0x1c) && (param_3 < 0x1d)) && ((param_3 & 0xfd) == 5)) {
            return 0x1fffffff;
          }
        }
        else {
          uVar2 = 1 << (param_3 - 0x22 & 0xff);
          if ((uVar2 & 0x101008d) != 0) {
            return 0xff;
          }
          if ((uVar2 & 0x808002) != 0) goto LAB_0c110824;
          if (param_3 == 0x34) {
            return 0xf;
          }
        }
      }
    }
    else {
      uVar2 = 1 << (param_3 - 0x3d & 0xff);
      if ((uVar2 & 0x10410082) != 0) {
        return 0xff;
      }
      if ((uVar2 & 0x8208101) != 0) {
LAB_0c110824:
        return uRam2cd86a08 & 0xffffff;
      }
      if (param_3 == 0x5a) {
        return 0x2cd82454;
      }
    }
  }
  else if ((param_3 - 0x5f & 0xff) < 0x18) {
    switch(param_3 - 0x5f) {
    case 0:
    case 1:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 2:
    case 3:
    case 4:
    case 5:
    case 6:
    case 7:
    case 8:
    case 9:
    case 10:
    case 0xb:
    case 0xc:
    case 0xf:
    case 0x10:
    case 0x11:
    case 0x12:
    case 0x13:
    case 0x14:
    case 0x16:
    case 0x17:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 0xd:
    case 0xe:
    case 0x15:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
  }
  return 0;
}


