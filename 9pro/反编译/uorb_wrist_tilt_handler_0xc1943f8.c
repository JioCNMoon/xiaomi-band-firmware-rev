// uorb_wrist_tilt_handler @ 0xc1943f8  (thumb)

undefined4 uorb_wrist_tilt_handler(int *param_1,int param_2)

{
  undefined2 uVar1;
  int iVar2;
  uint *puVar3;
  undefined4 *puVar4;
  uint uVar5;
  uint uVar6;
  char cVar7;
  
  *(undefined4 *)((int)param_1 + 0x5bd) = *(undefined4 *)(param_2 + 0xc);
  *(undefined4 *)((int)param_1 + 0x5c1) = *(undefined4 *)(param_2 + 0x10);
  *(undefined4 *)((int)param_1 + 0x5c5) = *(undefined4 *)(param_2 + 0x14);
  *(undefined2 *)((int)param_1 + 0x5c9) = *(undefined2 *)(param_2 + 0x34);
  *(undefined1 *)((int)param_1 + 0x5cb) = *(undefined1 *)(param_2 + 0x38);
  *(undefined1 *)(param_1 + 0x173) = *(undefined1 *)(param_2 + 0x39);
  *(undefined1 *)((int)param_1 + 0x5cd) = *(undefined1 *)(param_2 + 0x3a);
  *(undefined1 *)((int)param_1 + 0x5ce) = *(undefined1 *)(param_2 + 0x3b);
  *(undefined1 *)((int)param_1 + 0x5cf) = *(undefined1 *)(param_2 + 0x3c);
  *(undefined1 *)(param_1 + 0x174) = *(undefined1 *)(param_2 + 0x3d);
  *(undefined1 *)((int)param_1 + 0x5d1) = *(undefined1 *)(param_2 + 0x3e);
  *(undefined1 *)((int)param_1 + 0x5d2) = *(undefined1 *)(param_2 + 0x3f);
  *(undefined1 *)((int)param_1 + 0x5d3) = *(undefined1 *)(param_2 + 0x40);
  param_1[0x175] = *(int *)(param_2 + 0x94);
  *(undefined1 *)((int)param_1 + 0x5d9) = *(undefined1 *)(param_2 + 0x6b);
  *(short *)((int)param_1 + 0x5da) = (short)*(undefined4 *)(param_2 + 0xb4);
  param_1[0x177] = *(int *)(param_2 + 0x70);
  param_1[0x178] = *(int *)(param_2 + 0x74);
  param_1[0x179] = *(int *)(param_2 + 0x78);
  param_1[0x17a] = *(int *)(param_2 + 0x7c);
  param_1[0x17b] = *(int *)(param_2 + 0x80);
  *(undefined2 *)(param_1 + 0x17c) = *(undefined2 *)(param_2 + 0x36);
  *(undefined4 *)((int)param_1 + 0x5f2) = *(undefined4 *)(param_2 + 0x60);
  *(undefined4 *)((int)param_1 + 0x5f6) = *(undefined4 *)(param_2 + 0x9c);
  *(short *)((int)param_1 + 0x5fb) = (short)param_1[0x151];
  cVar7 = (char)param_1[0x14c];
  *(char *)((int)param_1 + 0x5fd) = cVar7;
  if (cVar7 != '\0') {
    cVar7 = '\x01';
  }
  *(char *)((int)param_1 + 0x5fe) = cVar7;
  *(int *)((int)param_1 + 0x5ff) = param_1[0x145];
  *(short *)((int)param_1 + 0x603) = (short)param_1[0x147];
  *(undefined1 *)(param_1 + 0x176) = *(undefined1 *)(param_2 + 0x98);
  *(undefined1 *)((int)param_1 + 0x5fa) = *(undefined1 *)(param_2 + 0xa0);
  *(undefined2 *)((int)param_1 + 0x605) = *(undefined2 *)(param_2 + 0xa2);
  *(char *)(param_1 + 0x182) =
       (0.0 < *(float *)(param_2 + 0xb0)) * (char)(int)*(float *)(param_2 + 0xb0);
  *(undefined1 *)((int)param_1 + 0x607) = *(undefined1 *)(param_2 + 0xa4);
  uVar1 = *(undefined2 *)(param_2 + 0xc2);
  *(undefined2 *)(param_1 + 0x186) = uVar1;
  uVar6 = (uint)*(ushort *)(param_2 + 0xc4);
  *(ushort *)((int)param_1 + 0x61a) = *(ushort *)(param_2 + 0xc4);
  uVar5 = (uint)*(ushort *)(param_2 + 0xc6);
  *(ushort *)(param_1 + 0x187) = *(ushort *)(param_2 + 0xc6);
  func_0x0c06b0e8(6,0x2c6736a8,0x2c670e35,uVar1,uVar6,uVar5);
  (**(code **)(*param_1 + 0x44))(param_1);
  iVar2 = on_signal(param_1 + 0xb,(int)param_1 + 0x5bd,0x62);
  if (iVar2 != 0x62) {
    iVar2 = param_1[0x150];
    puVar3 = (uint *)func_0x0c064120();
    uVar6 = *puVar3;
    func_0x0c06b0e8(3,0x2c6731e9,0x2c670e35,iVar2,uVar6,uVar5);
  }
  param_1[0x33] = param_1[0x33] & 0xff000000U | (uint)*(ushort *)(param_2 + 0x34);
  *(char *)((int)param_1 + 0xcf) = (char)param_1[0x14c];
  func_0x0c06b0e8(6,0x2c6736e6,0x2c670e35,(char)param_1[0x14c],uVar6,uVar5);
  if ((char)param_1[0x14c] == -3) {
    func_0x0c41d7c0(0x2c6736f3,param_1 + 0x38,0x2c62996e);
    iVar2 = func_0x0c434888(param_1 + 0x38);
    if (iVar2 == 0) {
      puVar4 = (undefined4 *)func_0x0c064120();
      func_0x0c06b0e8(3,0x2c673702,0x2c670e35,*puVar4);
    }
  }
  return 1;
}


