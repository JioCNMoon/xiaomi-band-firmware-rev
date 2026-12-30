// FUN_0c38d560 @ 0xc38d560  (thumb)

undefined4 FUN_0c38d560(int *param_1,int param_2)

{
  undefined2 uVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 extraout_r1;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined8 uVar7;
  byte bStack_24;
  
  iVar6 = *(int *)(*param_1 + -0x4c);
  iVar4 = *(int *)((int)param_1 + iVar6);
  iVar5 = (int)param_1 + iVar6;
  if (*(code **)(iVar4 + 0x24) == (code *)&UNK_0c44c9b5) {
    *(undefined4 *)(iVar5 + 0x24) = *(undefined4 *)(param_2 + 0xc);
    *(undefined4 *)(iVar5 + 0x28) = *(undefined4 *)(param_2 + 0x10);
    *(undefined4 *)(iVar5 + 0x2c) = *(undefined4 *)(param_2 + 0x14);
    if (*(int *)(*(int *)(iVar4 + -0xc) + iVar5 + 0x65c) == 0x2c6) {
      uVar3 = *(undefined4 *)(param_2 + 0x18);
    }
    else {
      uVar3 = *(undefined4 *)(param_2 + 200);
    }
    *(undefined4 *)(iVar5 + 0x30) = uVar3;
    *(undefined2 *)(iVar5 + 0x34) = *(undefined2 *)(param_2 + 0x4c);
    *(undefined4 *)(iVar5 + 0x36) = *(undefined4 *)(param_2 + 0x28);
    *(undefined4 *)(iVar5 + 0x3a) = *(undefined4 *)(param_2 + 0x2c);
    *(undefined1 *)(iVar5 + 0x3e) = *(undefined1 *)(param_2 + 0xcc);
    *(undefined1 *)(iVar5 + 0x3f) = *(undefined1 *)(param_2 + 0x32);
    *(undefined1 *)(iVar5 + 0x40) = *(undefined1 *)(param_2 + 0x33);
    *(undefined1 *)(iVar5 + 0x41) = *(undefined1 *)(param_2 + 0x34);
    *(undefined4 *)(iVar5 + 0x42) = *(undefined4 *)(param_2 + 0x50);
    *(undefined4 *)(iVar5 + 0x46) = *(undefined4 *)(param_2 + 0x54);
    *(undefined4 *)(iVar5 + 0x4a) = *(undefined4 *)(param_2 + 0x58);
    *(undefined4 *)(iVar5 + 0x4e) = *(undefined4 *)(param_2 + 0x5c);
    *(undefined4 *)(iVar5 + 0x52) = *(undefined4 *)(param_2 + 0x60);
    *(undefined4 *)(iVar5 + 0x56) = *(undefined4 *)(param_2 + 0xbc);
    *(undefined1 *)(iVar5 + 0x5a) = *(undefined1 *)(param_2 + 0xa8);
    *(undefined1 *)(iVar5 + 0x5b) = *(undefined1 *)(param_2 + 0x3c);
    *(undefined1 *)(iVar5 + 0x5c) = *(undefined1 *)(param_2 + 0x3d);
    *(undefined1 *)(iVar5 + 0x5d) = *(undefined1 *)(param_2 + 0x3e);
    *(short *)(iVar5 + 0x5e) = (short)*(undefined4 *)(param_2 + 0xb8);
    *(uint *)(iVar5 + 0x60) = (uint)*(ushort *)(param_2 + 0x42);
    *(uint *)(iVar5 + 100) = (uint)*(ushort *)(param_2 + 0x46);
    *(uint *)(iVar5 + 0x68) = (uint)*(ushort *)(param_2 + 0x46);
    *(uint *)(iVar5 + 0x6c) = (uint)*(ushort *)(param_2 + 0x48);
    *(uint *)(iVar5 + 0x70) = (uint)*(ushort *)(param_2 + 0x4a);
    *(undefined2 *)(iVar5 + 0x79) = *(undefined2 *)(param_2 + 0xce);
    *(undefined2 *)(iVar5 + 0x7b) = *(undefined2 *)(param_2 + 0x4e);
    *(undefined4 *)(iVar5 + 0x7d) = *(undefined4 *)(param_2 + 0xd0);
    *(undefined4 *)(iVar5 + 0x81) = *(undefined4 *)(param_2 + 0xc0);
    *(undefined1 *)(iVar5 + 0x85) = *(undefined1 *)(param_2 + 0xa9);
    uVar1 = *(undefined2 *)(param_2 + 8);
    *(undefined1 *)(iVar5 + 0x8d) = 0;
    *(undefined2 *)(iVar5 + 0x8b) = uVar1;
    *(undefined1 *)(iVar5 + 0x8e) = *(undefined1 *)(param_2 + 0x32);
    *(undefined1 *)(iVar5 + 0x8e) = *(undefined1 *)(param_2 + 0x74);
    *(undefined1 *)(iVar5 + 0x74) = *(undefined1 *)(param_2 + 0x75);
    *(undefined1 *)(iVar5 + 0x75) = *(undefined1 *)(param_2 + 0x76);
    *(undefined1 *)(iVar5 + 0x76) = *(undefined1 *)(param_2 + 0x77);
    *(undefined1 *)(iVar5 + 0x77) = *(undefined1 *)(param_2 + 0x78);
    *(undefined1 *)(iVar5 + 0x78) = *(undefined1 *)(param_2 + 0x79);
    *(undefined4 *)(iVar5 + 0x56) = *(undefined4 *)(param_2 + 100);
    *(undefined1 *)(iVar5 + 0x5a) = *(undefined1 *)(param_2 + 0x3f);
    *(undefined4 *)(iVar5 + 0x81) = *(undefined4 *)(param_2 + 0x6c);
    *(undefined1 *)(iVar5 + 0x85) = *(undefined1 *)(param_2 + 0x3b);
    *(undefined4 *)(iVar5 + 0x86) = *(undefined4 *)(param_2 + 0x80);
    *(undefined1 *)(iVar5 + 0x8a) = *(undefined1 *)(param_2 + 0x7a);
    *(undefined2 *)(iVar5 + 0xa0) = *(undefined2 *)(param_2 + 0x7c);
    *(undefined4 *)(iVar5 + 0x8f) = *(undefined4 *)(*(int *)(iVar4 + -0xc) + iVar5 + 0x628);
    *(short *)(iVar5 + 0x93) = (short)*(undefined4 *)(*(int *)(iVar4 + -0xc) + iVar5 + 0x630);
    *(undefined4 *)(iVar5 + 0x95) = *(undefined4 *)(*(int *)(iVar4 + -0xc) + iVar5 + 0x62c);
    *(undefined2 *)(iVar5 + 0x99) = *(undefined2 *)(*(int *)(iVar4 + -0xc) + iVar5 + 0x63e);
    *(undefined2 *)(iVar5 + 0x9b) = *(undefined2 *)(param_2 + 0xae);
    *(undefined1 *)(iVar5 + 0x9d) = *(undefined1 *)(param_2 + 0xaa);
    *(undefined1 *)(iVar5 + 0x9f) = *(undefined1 *)(param_2 + 0xa2);
    bStack_24 = (0.0 < *(float *)(param_2 + 0x8c)) * (char)(int)*(float *)(param_2 + 0x8c);
    if (0x4f < bStack_24) {
      bStack_24 = 0x50;
    }
    *(byte *)(iVar5 + 0x9e) = bStack_24;
    (**(code **)(iVar4 + 0x28))(iVar5);
    iVar4 = FUN_0c36741c(*(int *)(*(int *)((int)param_1 + iVar6) + -0xc) + iVar5 + 0x30,iVar5 + 0x24
                         ,0x7f);
    if (iVar4 != 0x7f) {
      uVar3 = *(undefined4 *)(*(int *)(*(int *)((int)param_1 + iVar6) + -0xc) + iVar5 + 0x658);
      puVar2 = (undefined4 *)FUN_0c1245bc();
      FUN_0c130d20(3,0x2cb75584,0x2cb71b50,uVar3,*puVar2);
    }
    iVar4 = *(int *)(*(int *)((int)param_1 + iVar6) + -0xc) + iVar5;
    *(uint *)(iVar4 + 0xd8) =
         *(uint *)(iVar4 + 0xd8) & 0xff000000 | *(uint *)(iVar5 + 0x30) & 0xffffff;
    FUN_0c130d20(6,0x2cb75e90,0x2cb71b50,*(undefined4 *)(iVar5 + 0x30),*(undefined2 *)(iVar5 + 0x79)
                );
    FUN_0c366bd4(*(int *)(*(int *)((int)param_1 + iVar6) + -0xc) + iVar5 + 0x30);
    READCARD(*(int *)(*(int *)((int)param_1 + iVar6) + -0xc) + iVar5 + 8);
    uVar7 = CONCAT44(extraout_r1,1);
  }
  else {
    uVar7 = (**(code **)(iVar4 + 0x24))(iVar5);
  }
  iVar5 = iVar5 + *(int *)(*(int *)((int)param_1 + iVar6) + -0xc);
  FUN_0c110524(*(undefined4 *)(iVar5 + 0x34),(int)((ulonglong)uVar7 >> 0x20),
               *(undefined2 *)(iVar5 + 0x96),0,0);
  return (int)uVar7;
}


