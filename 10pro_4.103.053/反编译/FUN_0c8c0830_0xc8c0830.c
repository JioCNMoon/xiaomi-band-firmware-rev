// FUN_0c8c0830 @ 0xc8c0830  (thumb)

uint * FUN_0c8c0830(uint *param_1,int param_2)

{
  if (param_1 != (uint *)0x0) {
    if (0xf < param_2 - 1U) {
      return (uint *)0x0;
    }
    if (((*param_1 & 0xffffff00) == 0x1000000) && ((*param_1 & 0xff) < 2)) {
      return (uint *)0x1;
    }
    if (param_2 == 1) {
      return (uint *)0x0;
    }
    if (((param_1[1] & 0xffffff00) == 0x1000000) && ((param_1[1] & 0xff) < 2)) {
      return (uint *)0x1;
    }
    if (param_2 == 2) {
      return (uint *)0x0;
    }
    if (((param_1[2] & 0xffffff00) != 0x1000000) || (1 < (param_1[2] & 0xff))) {
      if (param_2 == 3) {
        return (uint *)0x0;
      }
      if (((param_1[3] & 0xffffff00) != 0x1000000) || (1 < (param_1[3] & 0xff))) {
        if (param_2 == 4) {
          return (uint *)0x0;
        }
        if (((param_1[4] & 0xffffff00) != 0x1000000) || (1 < (param_1[4] & 0xff))) {
          if (param_2 == 5) {
            return (uint *)0x0;
          }
          if (((param_1[5] & 0xffffff00) != 0x1000000) || (1 < (param_1[5] & 0xff))) {
            if (param_2 == 6) {
              return (uint *)0x0;
            }
            if (((param_1[6] & 0xffffff00) != 0x1000000) || (1 < (param_1[6] & 0xff))) {
              if (param_2 == 7) {
                return (uint *)0x0;
              }
              if (((param_1[7] & 0xffffff00) != 0x1000000) || (1 < (param_1[7] & 0xff))) {
                if (param_2 == 8) {
                  return (uint *)0x0;
                }
                if (((param_1[8] & 0xffffff00) != 0x1000000) || (1 < (param_1[8] & 0xff))) {
                  if (param_2 == 9) {
                    return (uint *)0x0;
                  }
                  if (((param_1[9] & 0xffffff00) != 0x1000000) || (1 < (param_1[9] & 0xff))) {
                    if (param_2 == 10) {
                      return (uint *)0x0;
                    }
                    if (((param_1[10] & 0xffffff00) != 0x1000000) || (1 < (param_1[10] & 0xff))) {
                      if (param_2 == 0xb) {
                        return (uint *)0x0;
                      }
                      if (((param_1[0xb] & 0xffffff00) != 0x1000000) || (1 < (param_1[0xb] & 0xff)))
                      {
                        if (param_2 == 0xc) {
                          return (uint *)0x0;
                        }
                        if (((param_1[0xc] & 0xffffff00) != 0x1000000) ||
                           (1 < (param_1[0xc] & 0xff))) {
                          if (param_2 == 0xd) {
                            return (uint *)0x0;
                          }
                          if (((param_1[0xd] & 0xffffff00) != 0x1000000) ||
                             (1 < (param_1[0xd] & 0xff))) {
                            if (param_2 == 0xe) {
                              return (uint *)0x0;
                            }
                            if (((param_1[0xe] & 0xffffff00) != 0x1000000) ||
                               (1 < (param_1[0xe] & 0xff))) {
                              if (param_2 != 0x10) {
                                return (uint *)0x0;
                              }
                              if ((param_1[0xf] & 0xffffff00) != 0x1000000) {
                                return (uint *)0x0;
                              }
                              return (uint *)(uint)((param_1[0xf] & 0xff) < 2);
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
    param_1 = (uint *)0x1;
  }
  return param_1;
}


