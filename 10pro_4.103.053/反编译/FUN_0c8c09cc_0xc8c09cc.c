// FUN_0c8c09cc @ 0xc8c09cc  (thumb)

uint * FUN_0c8c09cc(uint *param_1,uint param_2,uint param_3)

{
  if (param_1 != (uint *)0x0) {
    if (((0xf < param_2 - 1) || (0xf < param_3)) || (param_2 <= param_3)) {
      return (uint *)0x0;
    }
    if ((((*param_1 & 0xffffff00) == 0x1000000) && ((*param_1 & 0xff) < 2)) ||
       ((param_2 != 1 &&
        ((((param_1[1] & 0xffffff00) == 0x1000000 && ((param_1[1] & 0xff) < 2)) ||
         ((param_2 != 2 &&
          ((((param_1[2] & 0xffffff00) == 0x1000000 && ((param_1[2] & 0xff) < 2)) ||
           ((param_2 != 3 &&
            ((((param_1[3] & 0xffffff00) == 0x1000000 && ((param_1[3] & 0xff) < 2)) ||
             ((param_2 != 4 &&
              ((((param_1[4] & 0xffffff00) == 0x1000000 && ((param_1[4] & 0xff) < 2)) ||
               ((param_2 != 5 &&
                ((((param_1[5] & 0xffffff00) == 0x1000000 && ((param_1[5] & 0xff) < 2)) ||
                 ((param_2 != 6 &&
                  ((((param_1[6] & 0xffffff00) == 0x1000000 && ((param_1[6] & 0xff) < 2)) ||
                   ((param_2 != 7 &&
                    ((((param_1[7] & 0xffffff00) == 0x1000000 && ((param_1[7] & 0xff) < 2)) ||
                     ((param_2 != 8 &&
                      ((((param_1[8] & 0xffffff00) == 0x1000000 && ((param_1[8] & 0xff) < 2)) ||
                       ((param_2 != 9 &&
                        ((((param_1[9] & 0xffffff00) == 0x1000000 && ((param_1[9] & 0xff) < 2)) ||
                         ((param_2 != 10 &&
                          ((((param_1[10] & 0xffffff00) == 0x1000000 && ((param_1[10] & 0xff) < 2))
                           || ((param_2 != 0xb &&
                               ((((param_1[0xb] & 0xffffff00) == 0x1000000 &&
                                 ((param_1[0xb] & 0xff) < 2)) ||
                                ((param_2 != 0xc &&
                                 ((((param_1[0xc] & 0xffffff00) == 0x1000000 &&
                                   ((param_1[0xc] & 0xff) < 2)) ||
                                  ((param_2 != 0xd &&
                                   ((((param_1[0xd] & 0xffffff00) == 0x1000000 &&
                                     ((param_1[0xd] & 0xff) < 2)) ||
                                    ((param_2 != 0xe &&
                                     ((((param_1[0xe] & 0xffffff00) == 0x1000000 &&
                                       ((param_1[0xe] & 0xff) < 2)) ||
                                      ((param_2 == 0x10 &&
                                       (((param_1[0xf] & 0xffffff00) == 0x1000000 &&
                                        ((param_1[0xf] & 0xff) < 2))))))))))))))))))))))))))))))))))
                    )))))))))))))))))))))))))))) {
      param_1 = (uint *)(uint)(*(char *)((int)param_1 + param_3 * 4 + 3) == '\0');
    }
    else {
      param_1 = (uint *)0x1;
    }
  }
  return param_1;
}


