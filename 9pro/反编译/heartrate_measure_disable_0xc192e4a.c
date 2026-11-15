// heartrate_measure_disable @ 0xc192e4a  (thumb)

undefined4 heartrate_measure_disable(int *param_1,int param_2)

{
  undefined4 *puVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  float fVar5;
  
  *(undefined4 *)((int)param_1 + 0x26) = *(undefined4 *)(param_2 + 0xc);
  *(undefined4 *)((int)param_1 + 0x2a) = *(undefined4 *)(param_2 + 0x10);
  *(undefined4 *)((int)param_1 + 0x2e) = *(undefined4 *)(param_2 + 0x14);
  *(undefined4 *)((int)param_1 + 0x32) = *(undefined4 *)(param_2 + 0x18);
  *(undefined2 *)((int)param_1 + 0x36) = *(undefined2 *)(param_2 + 0x34);
  param_1[0xf] = *(int *)(param_2 + 0x24);
  param_1[0x10] = *(int *)(param_2 + 0x28);
  uVar2 = *(uint *)(param_2 + 0x18);
  if (uVar2 != 0) {
    fVar5 = ((float)*(uint *)(param_2 + 0x14) * 100.0) / (float)uVar2;
    uVar2 = (uint)(0.0 < fVar5) * (int)fVar5;
  }
  param_1[0xe] = uVar2;
  *(undefined1 *)(param_1 + 0x11) = *(undefined1 *)(param_2 + 0x6b);
  *(short *)((int)param_1 + 0x45) = (short)*(undefined4 *)(param_2 + 0xb4);
  *(undefined2 *)((int)param_1 + 0x47) = *(undefined2 *)(param_2 + 0xc0);
  *(undefined1 *)((int)param_1 + 0x49) = *(undefined1 *)(param_2 + 0xc2);
  *(undefined1 *)((int)param_1 + 0x4b) = *(undefined1 *)(param_2 + 0xc3);
  *(undefined2 *)(param_1 + 0x13) = *(undefined2 *)(param_2 + 0xc4);
  *(undefined2 *)((int)param_1 + 0x4e) = *(undefined2 *)(param_2 + 0xc6);
  *(undefined2 *)(param_1 + 0x14) = *(undefined2 *)(param_2 + 200);
  *(undefined1 *)((int)param_1 + 0x52) = *(undefined1 *)(param_2 + 0xca);
  *(undefined2 *)((int)param_1 + 0x53) = *(undefined2 *)(param_2 + 0x36);
  *(undefined4 *)((int)param_1 + 0x55) = *(undefined4 *)(param_2 + 0x60);
  iVar3 = *param_1;
  *(undefined4 *)((int)param_1 + 0x59) =
       *(undefined4 *)((int)param_1 + *(int *)(iVar3 + -0xc) + 0x514);
  *(short *)((int)param_1 + 0x5d) =
       (short)*(undefined4 *)((int)param_1 + *(int *)(iVar3 + -0xc) + 0x51c);
  *(undefined4 *)((int)param_1 + 0x5f) =
       *(undefined4 *)((int)param_1 + *(int *)(iVar3 + -0xc) + 0x518);
  *(undefined4 *)((int)param_1 + 99) =
       *(undefined4 *)((int)param_1 + *(int *)(iVar3 + -0xc) + 0x520);
  *(undefined2 *)((int)param_1 + 0x67) =
       *(undefined2 *)((int)param_1 + *(int *)(iVar3 + -0xc) + 0x52a);
  *(undefined4 *)((int)param_1 + 0x69) = *(undefined4 *)(param_2 + 0x94);
  *(undefined4 *)((int)param_1 + 0x6e) = *(undefined4 *)(param_2 + 0x9c);
  *(undefined1 *)((int)param_1 + 0x6d) = *(undefined1 *)(param_2 + 0x98);
  *(undefined1 *)((int)param_1 + 0x72) = *(undefined1 *)(param_2 + 0xa0);
  *(undefined2 *)((int)param_1 + 0x73) = *(undefined2 *)(param_2 + 0xa2);
  *(char *)((int)param_1 + 0x76) =
       (0.0 < *(float *)(param_2 + 0xb0)) * (char)(int)*(float *)(param_2 + 0xb0);
  *(undefined1 *)((int)param_1 + 0x75) = *(undefined1 *)(param_2 + 0xa4);
  (**(code **)(iVar3 + 0x24))(param_1);
  iVar3 = on_signal((int)param_1 + *(int *)(*param_1 + -0xc) + 0x2c,(int)param_1 + 0x26,0x52);
  if (iVar3 != 0x52) {
    uVar4 = *(undefined4 *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0x540);
    puVar1 = (undefined4 *)func_0x0c064120();
    func_0x0c06b0e8(3,0x2c6731e9,0x2c670e35,uVar4,*puVar1);
  }
  *(uint *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0xcc) =
       *(uint *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0xcc) & 0xff000000 |
       *(uint *)((int)param_1 + 0x32) & 0xffffff;
  func_0x0c06b0e8(6,0x2c673515,0x2c670e35,(short)param_1[0x14],param_1[0xf]);
  return 1;
}


