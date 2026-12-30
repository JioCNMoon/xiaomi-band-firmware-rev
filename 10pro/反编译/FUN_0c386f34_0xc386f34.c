// FUN_0c386f34 @ 0xc386f34  (thumb)

undefined4 FUN_0c386f34(int *param_1,int param_2)

{
  undefined4 *puVar1;
  char cVar2;
  undefined4 extraout_r1;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  undefined8 uVar7;
  
  iVar6 = *(int *)(*param_1 + -0x4c);
  iVar3 = *(int *)((int)param_1 + iVar6);
  iVar4 = (int)param_1 + iVar6;
  if (*(code **)(iVar3 + 0xc) == (code *)&UNK_0c4461f9) {
    *(undefined2 *)(iVar4 + 0x22) = *(undefined2 *)(param_2 + 8);
    *(undefined4 *)(iVar4 + 0x24) = *(undefined4 *)(param_2 + 0xc);
    *(undefined4 *)(iVar4 + 0x28) = *(undefined4 *)(param_2 + 0x10);
    *(undefined4 *)(iVar4 + 0x2c) = *(undefined4 *)(param_2 + 0x14);
    *(undefined4 *)(iVar4 + 0x30) = *(undefined4 *)(param_2 + 0x68);
    *(undefined4 *)(iVar4 + 0x34) = *(undefined4 *)(param_2 + 0x18);
    *(undefined2 *)(iVar4 + 0x38) = *(undefined2 *)(param_2 + 0x4e);
    *(undefined2 *)(iVar4 + 0x3a) = *(undefined2 *)(param_2 + 0x4c);
    *(uint *)(iVar4 + 0x3c) = (uint)*(ushort *)(param_2 + 0x24);
    *(uint *)(iVar4 + 0x40) = (uint)*(ushort *)(param_2 + 0x26);
    *(undefined4 *)(iVar4 + 0x48) = *(undefined4 *)(param_2 + 0x2c);
    *(undefined4 *)(iVar4 + 0x44) = *(undefined4 *)(param_2 + 0x28);
    *(undefined1 *)(iVar4 + 0x4c) = *(undefined1 *)(param_2 + 0x32);
    *(undefined1 *)(iVar4 + 0x4d) = *(undefined1 *)(param_2 + 0x33);
    *(undefined1 *)(iVar4 + 0x4e) = *(undefined1 *)(param_2 + 0x34);
    *(undefined4 *)(iVar4 + 0x4f) = *(undefined4 *)(param_2 + 0x50);
    *(undefined4 *)(iVar4 + 0x53) = *(undefined4 *)(param_2 + 0x54);
    *(undefined4 *)(iVar4 + 0x57) = *(undefined4 *)(param_2 + 0x58);
    *(undefined4 *)(iVar4 + 0x5b) = *(undefined4 *)(param_2 + 0x5c);
    *(undefined4 *)(iVar4 + 0x5f) = *(undefined4 *)(param_2 + 0x60);
    *(undefined4 *)(iVar4 + 99) = *(undefined4 *)(param_2 + 0xbc);
    *(undefined1 *)(iVar4 + 0x67) = *(undefined1 *)(param_2 + 0xa8);
    *(undefined4 *)(iVar4 + 0x68) = *(undefined4 *)(param_2 + 0xc0);
    *(undefined1 *)(iVar4 + 0x6c) = *(undefined1 *)(param_2 + 0xa9);
    *(undefined1 *)(iVar4 + 0x72) = *(undefined1 *)(param_2 + 0x3c);
    *(undefined1 *)(iVar4 + 0x74) = *(undefined1 *)(param_2 + 0x3e);
    *(short *)(iVar4 + 0x75) = (short)*(undefined4 *)(param_2 + 0xb8);
    cVar2 = *(char *)(*(int *)(iVar3 + -0xc) + iVar4 + 0x648);
    if (cVar2 != '\0') {
      cVar2 = '\x01';
    }
    *(char *)(iVar4 + 0x77) = cVar2;
    *(undefined1 *)(iVar4 + 0x77) = *(undefined1 *)(param_2 + 0x74);
    *(undefined1 *)(iVar4 + 0x8c) = *(undefined1 *)(param_2 + 0x75);
    *(undefined1 *)(iVar4 + 0x8d) = *(undefined1 *)(param_2 + 0x76);
    *(undefined1 *)(iVar4 + 0x8e) = *(undefined1 *)(param_2 + 0x77);
    *(undefined1 *)(iVar4 + 0x8f) = *(undefined1 *)(param_2 + 0x78);
    *(undefined1 *)(iVar4 + 0x90) = *(undefined1 *)(param_2 + 0x79);
    *(undefined4 *)(iVar4 + 99) = *(undefined4 *)(param_2 + 100);
    *(undefined1 *)(iVar4 + 0x67) = *(undefined1 *)(param_2 + 0x3f);
    *(undefined4 *)(iVar4 + 0x68) = *(undefined4 *)(param_2 + 0x6c);
    *(undefined1 *)(iVar4 + 0x6c) = *(undefined1 *)(param_2 + 0x3b);
    *(undefined4 *)(iVar4 + 0x6d) = *(undefined4 *)(param_2 + 0x80);
    *(undefined1 *)(iVar4 + 0x71) = *(undefined1 *)(param_2 + 0x7a);
    *(undefined1 *)(iVar4 + 0xb6) = *(undefined1 *)(param_2 + 0xa2);
    *(undefined2 *)(iVar4 + 0xb7) = *(undefined2 *)(param_2 + 0x7c);
    *(uint *)(iVar4 + 0x78) = (uint)*(ushort *)(param_2 + 0x42);
    *(uint *)(iVar4 + 0x7c) = (uint)*(ushort *)(param_2 + 0x44);
    *(uint *)(iVar4 + 0x80) = (uint)*(ushort *)(param_2 + 0x46);
    *(uint *)(iVar4 + 0x84) = (uint)*(ushort *)(param_2 + 0x48);
    *(uint *)(iVar4 + 0x88) = (uint)*(ushort *)(param_2 + 0x4a);
    *(undefined4 *)(iVar4 + 0x91) = *(undefined4 *)(*(int *)(iVar3 + -0xc) + iVar4 + 0x628);
    *(short *)(iVar4 + 0x95) = (short)*(undefined4 *)(*(int *)(iVar3 + -0xc) + iVar4 + 0x630);
    *(undefined4 *)(iVar4 + 0x97) = *(undefined4 *)(*(int *)(iVar3 + -0xc) + iVar4 + 0x62c);
    *(undefined4 *)(iVar4 + 0x9b) = *(undefined4 *)(*(int *)(iVar3 + -0xc) + iVar4 + 0x638);
    *(undefined1 *)(iVar4 + 0x9f) = *(undefined1 *)(*(int *)(iVar3 + -0xc) + iVar4 + 0x648);
    *(undefined2 *)(iVar4 + 0xa0) = *(undefined2 *)(param_2 + 0xae);
    *(char *)(iVar4 + 0xb1) =
         (0.0 < *(float *)(param_2 + 0x8c)) * (char)(int)*(float *)(param_2 + 0x8c);
    *(undefined1 *)(iVar4 + 0xa2) = *(undefined1 *)(param_2 + 0xaa);
    *(undefined1 *)(iVar4 + 0xa8) = *(undefined1 *)(param_2 + 0xab);
    *(undefined2 *)(iVar4 + 0xa9) = *(undefined2 *)(param_2 + 0xb0);
    *(undefined2 *)(iVar4 + 0xab) = *(undefined2 *)(param_2 + 0xb2);
    *(undefined2 *)(iVar4 + 0xad) = *(undefined2 *)(param_2 + 0xb4);
    *(undefined2 *)(iVar4 + 0xaf) = *(undefined2 *)(param_2 + 0xb6);
    *(undefined4 *)(iVar4 + 0xa3) = *(undefined4 *)(param_2 + 0xc4);
    *(undefined1 *)(iVar4 + 0xa7) = *(undefined1 *)(param_2 + 0xad);
    (**(code **)(iVar3 + 0x10))(iVar4);
    iVar3 = FUN_0c36741c(*(int *)(*(int *)((int)param_1 + iVar6) + -0xc) + iVar4 + 0x30,iVar4 + 0x22
                         ,0x98);
    if (iVar3 != 0x98) {
      uVar5 = *(undefined4 *)(*(int *)(*(int *)((int)param_1 + iVar6) + -0xc) + iVar4 + 0x658);
      puVar1 = (undefined4 *)FUN_0c1245bc();
      FUN_0c130d20(3,0x2cb75584,0x2cb71b50,uVar5,*puVar1);
    }
    iVar3 = *(int *)(*(int *)((int)param_1 + iVar6) + -0xc) + iVar4;
    *(uint *)(iVar3 + 0xd8) =
         *(uint *)(iVar3 + 0xd8) & 0xff000000 | *(uint *)(iVar4 + 0x34) & 0xffffff;
    FUN_0c366bd4(*(int *)(*(int *)((int)param_1 + iVar6) + -0xc) + iVar4 + 0x30);
    READCARD(*(int *)(*(int *)((int)param_1 + iVar6) + -0xc) + iVar4 + 8);
    uVar7 = CONCAT44(extraout_r1,1);
  }
  else {
    uVar7 = (**(code **)(iVar3 + 0xc))(iVar4);
  }
  iVar4 = iVar4 + *(int *)(*(int *)((int)param_1 + iVar6) + -0xc);
  FUN_0c110524(*(undefined4 *)(iVar4 + 0x34),(int)((ulonglong)uVar7 >> 0x20),
               *(undefined2 *)(iVar4 + 0x96),0,0);
  return (int)uVar7;
}


