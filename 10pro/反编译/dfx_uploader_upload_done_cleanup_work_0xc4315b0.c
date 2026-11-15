// dfx_uploader_upload_done_cleanup_work @ 0xc4315b0  (FUN_0c3a2658)

int dfx_uploader_upload_done_cleanup_work(int param_1,int param_2,int param_3)

{
  int iVar1;
  
  if (param_2 == 1) {
    if (param_3 == 1) {
      return 1;
    }
  }
  else if (param_2 == 2) {
    if (param_3 == 0xe) {
      return 2;
    }
  }
  else if (param_2 == 3) {
    if (param_3 == 8) {
      return 4;
    }
    if (param_3 == 0xc) {
      return 5;
    }
  }
  else if (param_2 == 4) {
    if (param_3 == 1) {
      return 8;
    }
  }
  else {
    if (param_2 == 5) {
      if (param_3 == 1) {
        return 9;
      }
      if (param_3 == 4) {
        return 10;
      }
      iVar1 = param_1;
      if (param_1 < 0) {
        iVar1 = param_1 + 3;
      }
      if (param_3 == 0xe - (((param_1 + (iVar1 >> 2)) - param_1 / 100) + param_1 / 400 + -0xf5) % 7)
      {
        return 0x12;
      }
      goto LAB_0c4316d0;
    }
    if (param_2 == 6) {
      if (param_3 != 1) {
        iVar1 = param_1;
        if (param_1 < 0) {
          iVar1 = param_1 + 3;
        }
        if (param_3 ==
            0x15 - (((param_1 + (iVar1 >> 2)) - param_1 / 100) + param_1 / 400 + -0xd6) % 7) {
          iVar1 = 0x13;
        }
        else {
          iVar1 = 0;
        }
        return iVar1;
      }
      return 0xb;
    }
    if ((param_2 == 0xc) && (param_3 == 0x19)) {
      return 0x11;
    }
  }
  iVar1 = param_1;
  if (param_1 < 0) {
    iVar1 = param_1 + 3;
  }
  iVar1 = (((param_1 + (iVar1 >> 2)) - param_1 / 100) + param_1 / 400 + -0x3d) % 7;
  if (iVar1 < 4) {
    iVar1 = 0x19 - iVar1;
  }
  else {
    iVar1 = 0x20 - iVar1;
  }
  if (param_2 == 0xb) {
    if (param_3 == iVar1) {
      iVar1 = 0x14;
    }
    else {
      iVar1 = 0;
    }
    return iVar1;
  }
LAB_0c4316d0:
  if ((iRam2010f064 - 1U < 2) || (iRam2010f064 == 0x1c)) {
    if (param_2 == 3) {
      if (param_3 == 5) {
        return 3;
      }
      if (param_3 != 0xe) {
        if (param_3 == 0xf) {
          iVar1 = 7;
        }
        else {
          iVar1 = 0;
        }
        return iVar1;
      }
      return 6;
    }
    if (param_2 == 7) {
      if (param_3 == 1) {
        iVar1 = 0xc;
      }
      else {
        iVar1 = 0;
      }
      return iVar1;
    }
    if (param_2 == 8) {
      if (param_3 == 1) {
        iVar1 = 0xd;
      }
      else {
        iVar1 = 0;
      }
      return iVar1;
    }
    if (param_2 == 9) {
      if (param_3 == 10) {
        iVar1 = 0xe;
      }
      else {
        iVar1 = 0;
      }
      return iVar1;
    }
    if (param_2 == 10) {
      if (param_3 == 1) {
        iVar1 = 0xf;
      }
      else {
        iVar1 = 0;
      }
      return iVar1;
    }
    if (param_2 == 0xc) {
      return (uint)(param_3 == 0x18) << 4;
    }
  }
  return 0;
}


