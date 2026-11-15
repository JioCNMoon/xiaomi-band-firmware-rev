// create_zone @ 0xc198fd0  (thumb)

void create_zone(int param_1,int param_2,undefined4 param_3,uint param_4)

{
  short sVar1;
  undefined4 uStack00000000;
  
  if (*(uint *)(param_1 + 0x28) < param_4) {
    *(uint *)(param_1 + 0x28) = param_4;
  }
  sVar1 = *(short *)(param_2 + 8);
  if (sVar1 == 0xb) {
    *(undefined4 *)(*(int *)(param_1 + 0x10) + 0x18) = *(undefined4 *)(param_2 + 0xc);
    *(uint *)(*(int *)(param_1 + 0x10) + 0x1c) = param_4;
    *(undefined4 *)(*(int *)(param_1 + 8) + 0x2c) = *(undefined4 *)(param_2 + 0xc);
    *(short *)(*(int *)(param_1 + 8) + 0x24) = (short)param_4;
    *(undefined4 *)(*(int *)(param_1 + 0xc) + 0xc0) = *(undefined4 *)(param_2 + 0xc);
    *(undefined4 *)(*(int *)(param_1 + 0xc) + 0xc4) = *(undefined4 *)(param_1 + 0x28);
    uStack00000000 = *(undefined4 *)(*(int *)(param_1 + 0xc) + 0xc4);
    func_0x0c06b0e8(7,0x2c674e43,0x2c674d55,*(undefined4 *)(*(int *)(param_1 + 0xc) + 0xc0));
  }
  else {
    if (sVar1 == 0xd) {
      *(undefined4 *)(*(int *)(param_1 + 8) + 0x2c) = *(undefined4 *)(param_2 + 0xc);
      *(char *)(*(int *)(param_1 + 8) + 0x30) = (char)param_4;
      *(undefined4 *)(*(int *)(param_1 + 0xc) + 0xc0) = *(undefined4 *)(param_2 + 0xc);
    }
    else {
      if (sVar1 != 0xe) {
        return;
      }
      *(undefined4 *)(*(int *)(param_1 + 8) + 0x2c) = *(undefined4 *)(param_2 + 0xc);
      *(uint *)(*(int *)(param_1 + 8) + 0x30) = param_4;
      *(short *)(*(int *)(param_1 + 8) + 0x34) = (short)*(undefined4 *)(param_2 + 0x14);
      *(undefined4 *)(*(int *)(param_1 + 0xc) + 0xc0) = *(undefined4 *)(param_2 + 0xc);
      *(short *)(*(int *)(param_1 + 0xc) + 0xe0) = (short)*(undefined4 *)(param_2 + 0x14);
    }
    *(undefined4 *)(*(int *)(param_1 + 0xc) + 200) = *(undefined4 *)(param_1 + 0x28);
  }
  return;
}


