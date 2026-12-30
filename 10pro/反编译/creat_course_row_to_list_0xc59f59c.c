// creat_course_row_to_list @ 0xc59f59c  (thumb)

void creat_course_row_to_list
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_0c130d20(6,0x2cbe0d5c,0x2cbe51b0,0x2cd3d9a8,param_4);
  if (iRam2011f898 == 0) {
    iRam2011f894 = iRam2011f898;
    iRam2011f898 = FUN_0c9e5048(0x2cdc3098,&UNK_0c65f62d,param_1);
  }
  if (iRam2011f888 == 0) {
    iRam2011f888 = FUN_0c9e5048(0x2cd46494,&UNK_0c65f63d);
    FUN_0c130d20(6,0x2cbe51c4,0x2cb8d474,0x2cd3d9a8,param_4);
    iRam2011f894 = iRam2011f894 + 1;
    return;
  }
  iRam2011f894 = iRam2011f894 + 1;
  return;
}


