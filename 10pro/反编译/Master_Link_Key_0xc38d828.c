// Master_Link_Key @ 0xc38d828  (FUN_0c3a2658)

undefined4 Master_Link_Key(int *param_1,int param_2)

{
  undefined2 uVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 extraout_r1;
  int iVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  byte bStack_1c;
  
  iVar4 = *param_1;
  if (*(code **)(iVar4 + 0x24) == (code *)&UNK_0c44c9b5) {
    param_1[9] = *(int *)(param_2 + 0xc);
    param_1[10] = *(int *)(param_2 + 0x10);
    param_1[0xb] = *(int *)(param_2 + 0x14);
    if (*(int *)((int)param_1 + *(int *)(iVar4 + -0xc) + 0x65c) == 0x2c6) {
      iVar3 = *(int *)(param_2 + 0x18);
    }
    else {
      iVar3 = *(int *)(param_2 + 200);
    }
    param_1[0xc] = iVar3;
    *(undefined2 *)(param_1 + 0xd) = *(undefined2 *)(param_2 + 0x4c);
    *(undefined4 *)((int)param_1 + 0x36) = *(undefined4 *)(param_2 + 0x28);
    *(undefined4 *)((int)param_1 + 0x3a) = *(undefined4 *)(param_2 + 0x2c);
    *(undefined1 *)((int)param_1 + 0x3e) = *(undefined1 *)(param_2 + 0xcc);
    *(undefined1 *)((int)param_1 + 0x3f) = *(undefined1 *)(param_2 + 0x32);
    *(undefined1 *)(param_1 + 0x10) = *(undefined1 *)(param_2 + 0x33);
    *(undefined1 *)((int)param_1 + 0x41) = *(undefined1 *)(param_2 + 0x34);
    *(undefined4 *)((int)param_1 + 0x42) = *(undefined4 *)(param_2 + 0x50);
    *(undefined4 *)((int)param_1 + 0x46) = *(undefined4 *)(param_2 + 0x54);
    *(undefined4 *)((int)param_1 + 0x4a) = *(undefined4 *)(param_2 + 0x58);
    *(undefined4 *)((int)param_1 + 0x4e) = *(undefined4 *)(param_2 + 0x5c);
    *(undefined4 *)((int)param_1 + 0x52) = *(undefined4 *)(param_2 + 0x60);
    *(undefined4 *)((int)param_1 + 0x56) = *(undefined4 *)(param_2 + 0xbc);
    *(undefined1 *)((int)param_1 + 0x5a) = *(undefined1 *)(param_2 + 0xa8);
    *(undefined1 *)((int)param_1 + 0x5b) = *(undefined1 *)(param_2 + 0x3c);
    *(undefined1 *)(param_1 + 0x17) = *(undefined1 *)(param_2 + 0x3d);
    *(undefined1 *)((int)param_1 + 0x5d) = *(undefined1 *)(param_2 + 0x3e);
    *(short *)((int)param_1 + 0x5e) = (short)*(undefined4 *)(param_2 + 0xb8);
    param_1[0x18] = (uint)*(ushort *)(param_2 + 0x42);
    param_1[0x19] = (uint)*(ushort *)(param_2 + 0x46);
    param_1[0x1a] = (uint)*(ushort *)(param_2 + 0x46);
    param_1[0x1b] = (uint)*(ushort *)(param_2 + 0x48);
    param_1[0x1c] = (uint)*(ushort *)(param_2 + 0x4a);
    *(undefined2 *)((int)param_1 + 0x79) = *(undefined2 *)(param_2 + 0xce);
    *(undefined2 *)((int)param_1 + 0x7b) = *(undefined2 *)(param_2 + 0x4e);
    *(undefined4 *)((int)param_1 + 0x7d) = *(undefined4 *)(param_2 + 0xd0);
    *(undefined4 *)((int)param_1 + 0x81) = *(undefined4 *)(param_2 + 0xc0);
    *(undefined1 *)((int)param_1 + 0x85) = *(undefined1 *)(param_2 + 0xa9);
    uVar1 = *(undefined2 *)(param_2 + 8);
    *(undefined1 *)((int)param_1 + 0x8d) = 0;
    *(undefined2 *)((int)param_1 + 0x8b) = uVar1;
    *(undefined1 *)((int)param_1 + 0x8e) = *(undefined1 *)(param_2 + 0x32);
    *(undefined1 *)((int)param_1 + 0x8e) = *(undefined1 *)(param_2 + 0x74);
    *(undefined1 *)(param_1 + 0x1d) = *(undefined1 *)(param_2 + 0x75);
    *(undefined1 *)((int)param_1 + 0x75) = *(undefined1 *)(param_2 + 0x76);
    *(undefined1 *)((int)param_1 + 0x76) = *(undefined1 *)(param_2 + 0x77);
    *(undefined1 *)((int)param_1 + 0x77) = *(undefined1 *)(param_2 + 0x78);
    *(undefined1 *)(param_1 + 0x1e) = *(undefined1 *)(param_2 + 0x79);
    *(undefined4 *)((int)param_1 + 0x56) = *(undefined4 *)(param_2 + 100);
    *(undefined1 *)((int)param_1 + 0x5a) = *(undefined1 *)(param_2 + 0x3f);
    *(undefined4 *)((int)param_1 + 0x81) = *(undefined4 *)(param_2 + 0x6c);
    *(undefined1 *)((int)param_1 + 0x85) = *(undefined1 *)(param_2 + 0x3b);
    *(undefined4 *)((int)param_1 + 0x86) = *(undefined4 *)(param_2 + 0x80);
    *(undefined1 *)((int)param_1 + 0x8a) = *(undefined1 *)(param_2 + 0x7a);
    *(undefined2 *)(param_1 + 0x28) = *(undefined2 *)(param_2 + 0x7c);
    *(undefined4 *)((int)param_1 + 0x8f) =
         *(undefined4 *)((int)param_1 + *(int *)(iVar4 + -0xc) + 0x628);
    *(short *)((int)param_1 + 0x93) =
         (short)*(undefined4 *)((int)param_1 + *(int *)(iVar4 + -0xc) + 0x630);
    *(undefined4 *)((int)param_1 + 0x95) =
         *(undefined4 *)((int)param_1 + *(int *)(iVar4 + -0xc) + 0x62c);
    *(undefined2 *)((int)param_1 + 0x99) =
         *(undefined2 *)((int)param_1 + *(int *)(iVar4 + -0xc) + 0x63e);
    *(undefined2 *)((int)param_1 + 0x9b) = *(undefined2 *)(param_2 + 0xae);
    *(undefined1 *)((int)param_1 + 0x9d) = *(undefined1 *)(param_2 + 0xaa);
    *(undefined1 *)((int)param_1 + 0x9f) = *(undefined1 *)(param_2 + 0xa2);
    bStack_1c = (0.0 < *(float *)(param_2 + 0x8c)) * (char)(int)*(float *)(param_2 + 0x8c);
    if (0x4f < bStack_1c) {
      bStack_1c = 0x50;
    }
    *(byte *)((int)param_1 + 0x9e) = bStack_1c;
    (**(code **)(iVar4 + 0x28))(param_1);
    iVar4 = func_0x0c36741c((int)param_1 + *(int *)(*param_1 + -0xc) + 0x30,param_1 + 9,0x7f);
    if (iVar4 != 0x7f) {
      uVar5 = *(undefined4 *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0x658);
      puVar2 = (undefined4 *)func_0x0c1245bc();
      func_0x0c130d20(3,0x2cb75584,0x2cb71b50,uVar5,*puVar2);
    }
    *(uint *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0xd8) =
         *(uint *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0xd8) & 0xff000000 |
         param_1[0xc] & 0xffffffU;
    func_0x0c130d20(6,0x2cb75e90,0x2cb71b50,param_1[0xc],*(undefined2 *)((int)param_1 + 0x79));
    FUN_0c366bd4((int)param_1 + *(int *)(*param_1 + -0xc) + 0x30);
    FUN_0c366ce0((int)param_1 + *(int *)(*param_1 + -0xc) + 8);
    uVar6 = CONCAT44(extraout_r1,1);
  }
  else {
    uVar6 = (**(code **)(iVar4 + 0x24))();
  }
  func_0x0c110524(*(undefined4 *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0x34),
                  (int)((ulonglong)uVar6 >> 0x20),
                  *(undefined2 *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0x96),0,0);
  return (int)uVar6;
}


