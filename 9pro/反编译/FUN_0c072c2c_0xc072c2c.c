// FUN_0c072c2c @ 0xc072c2c  (thumb)

uint FUN_0c072c2c(int *param_1,uint param_2,char *param_3,uint param_4)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  
  iVar5 = *param_1;
  if ((char)param_1[0xb] == '\0') goto LAB_0c072c72;
  if (*(char *)((int)param_1 + 0x2d) != '\0') goto LAB_0c072c72;
  iVar1 = FUN_0c03d59c(param_1 + 0xc,100000);
  if (iVar1 != -0x6e) goto LAB_0c072c72;
  FUN_0c06b0e8(3,0x2c5e66e5,0x2c5e6f6f);
  FUN_0c4a7224();
  uVar3 = 0xb0;
  while( true ) {
    FUN_0c064b8a(0x2c5e66ce,uVar3,0);
LAB_0c072c72:
    if (param_2 != 2) {
      if (param_2 == 4) {
        param_2 = 5;
      }
      else {
        if (param_2 != 0) {
          return 0xffffffea;
        }
        param_2 = 1;
      }
    }
    param_3 = param_3 + -iVar5;
    *param_3 = (char)param_2;
    if (cRam2007657c != '\0') {
      FUN_0c06d924(0x2c5e6702);
      func_0x0c434840(0x2c7a497f,1,*param_1 + param_4,param_3);
    }
    if (((*param_3 == '\x01') && (param_3[1] == '\x03')) && (param_3[2] == '\f')) {
      *(undefined2 *)(param_1 + 0xb) = 1;
    }
    param_2 = file_upload_send_start
                        ((char)param_1[7],*(undefined1 *)((int)param_1 + 0x1d),param_3,
                         *param_1 + param_4);
    uVar2 = FUN_0c03d59c(param_1 + 8,10000);
    if (uVar2 != 0xffffff92) break;
    local_port(0x2c5e6709,param_3,*param_1 + param_4);
    FUN_0c4a7224();
    uVar3 = 0xda;
  }
  uVar4 = param_2 & (int)param_2 >> 0x20;
  if (uVar2 < 0xffffff92) {
    uVar4 = param_4;
  }
  return uVar4;
}


