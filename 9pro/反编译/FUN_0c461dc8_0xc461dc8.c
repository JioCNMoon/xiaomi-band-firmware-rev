// FUN_0c461dc8 @ 0xc461dc8  (thumb)

void FUN_0c461dc8(undefined2 *param_1,undefined2 param_2,undefined2 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  short *psVar1;
  uint uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  
  city_list_create(2,0x2c764a78,0x2c764528,0x49,0x2c764a78,0x2c77f6dc);
  *(undefined1 *)(param_1 + 0xd) = 0;
  func_0x0c4349c0(*(undefined4 *)(param_1 + 0x1f6),0,0x1e0);
  func_0x0c4349c0(*(undefined4 *)(param_1 + 0x1f8),0,0x1dc);
  psVar1 = *(short **)(param_1 + 2);
  if (psVar1 != (short *)0x0) {
    func_0x0c4349c0(*(undefined4 *)(psVar1 + 2),0,(int)*psVar1 << 2);
  }
  *(undefined8 *)(param_1 + 4) = 0;
  *(undefined8 *)(param_1 + 8) = 0;
  *(undefined8 *)(param_1 + 0x1fc) = 0;
  *(undefined4 *)(param_1 + 0xe) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x12) = 0;
  *(undefined1 *)((int)param_1 + 0x1b) = 0;
  param_1[500] = 0;
  *(undefined1 *)(param_1 + 0x2f0) = 0;
  *(char *)(param_1 + 0x3ec) = (char)param_4;
  *(undefined1 *)(param_1 + 0x3f6) = 0x65;
  *(undefined4 *)(param_1 + 0x2f2) = 0x3f99999a;
  *(undefined4 *)(param_1 + 0x2f4) = 0x40400000;
  *(undefined1 *)(param_1 + 0x3e6) = 0;
  *(undefined2 *)((int)param_1 + 0x7d9) = param_3;
  *param_1 = param_2;
  *(undefined4 *)(param_1 + 0x3ee) = param_5;
  *(undefined4 *)(param_1 + 0x3f0) = param_6;
  *(undefined4 *)(param_1 + 0x3f2) = param_7;
  *(undefined4 *)(param_1 + 0x3f4) = param_8;
  *(undefined8 *)(param_1 + 0x3f8) = 0;
  *(undefined8 *)(param_1 + 0x3fc) = 0;
  param_1[0x400] = 0x301;
  uVar2 = (uint)*(byte *)(param_1 + 0x3f4);
  uVar3 = FUN_0c486028(*(undefined4 *)(param_1 + 0x3f2));
  uVar4 = FUN_0c486028(*(undefined4 *)(param_1 + 0x3f0));
  uVar5 = FUN_0c486028(*(undefined4 *)(param_1 + 0x3ee));
  city_list_create(2,0x2c764a78,0x2c77f700,0x49,0x2c764a78,*(undefined1 *)((int)param_1 + 0x7d9),
                   param_4,0x65,uVar5,uVar4,uVar3,uVar2);
  return;
}


