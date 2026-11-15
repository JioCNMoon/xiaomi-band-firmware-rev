// Change_Connection_Link_Key_Complete @ 0xc3871f8  (FUN_0c3a2658)

undefined4 Change_Connection_Link_Key_Complete(int *param_1,int param_2)

{
  undefined4 *puVar1;
  char cVar2;
  undefined4 extraout_r1;
  int iVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  
  iVar3 = *param_1;
  if (*(code **)(iVar3 + 0xc) == (code *)&UNK_0c4461f9) {
    *(undefined2 *)((int)param_1 + 0x22) = *(undefined2 *)(param_2 + 8);
    param_1[9] = *(int *)(param_2 + 0xc);
    param_1[10] = *(int *)(param_2 + 0x10);
    param_1[0xb] = *(int *)(param_2 + 0x14);
    param_1[0xc] = *(int *)(param_2 + 0x68);
    param_1[0xd] = *(int *)(param_2 + 0x18);
    *(undefined2 *)(param_1 + 0xe) = *(undefined2 *)(param_2 + 0x4e);
    *(undefined2 *)((int)param_1 + 0x3a) = *(undefined2 *)(param_2 + 0x4c);
    param_1[0xf] = (uint)*(ushort *)(param_2 + 0x24);
    param_1[0x10] = (uint)*(ushort *)(param_2 + 0x26);
    param_1[0x12] = *(int *)(param_2 + 0x2c);
    param_1[0x11] = *(int *)(param_2 + 0x28);
    *(undefined1 *)(param_1 + 0x13) = *(undefined1 *)(param_2 + 0x32);
    *(undefined1 *)((int)param_1 + 0x4d) = *(undefined1 *)(param_2 + 0x33);
    *(undefined1 *)((int)param_1 + 0x4e) = *(undefined1 *)(param_2 + 0x34);
    *(undefined4 *)((int)param_1 + 0x4f) = *(undefined4 *)(param_2 + 0x50);
    *(undefined4 *)((int)param_1 + 0x53) = *(undefined4 *)(param_2 + 0x54);
    *(undefined4 *)((int)param_1 + 0x57) = *(undefined4 *)(param_2 + 0x58);
    *(undefined4 *)((int)param_1 + 0x5b) = *(undefined4 *)(param_2 + 0x5c);
    *(undefined4 *)((int)param_1 + 0x5f) = *(undefined4 *)(param_2 + 0x60);
    *(undefined4 *)((int)param_1 + 99) = *(undefined4 *)(param_2 + 0xbc);
    *(undefined1 *)((int)param_1 + 0x67) = *(undefined1 *)(param_2 + 0xa8);
    param_1[0x1a] = *(int *)(param_2 + 0xc0);
    *(undefined1 *)(param_1 + 0x1b) = *(undefined1 *)(param_2 + 0xa9);
    *(undefined1 *)((int)param_1 + 0x72) = *(undefined1 *)(param_2 + 0x3c);
    *(undefined1 *)(param_1 + 0x1d) = *(undefined1 *)(param_2 + 0x3e);
    *(short *)((int)param_1 + 0x75) = (short)*(undefined4 *)(param_2 + 0xb8);
    cVar2 = *(char *)((int)param_1 + *(int *)(iVar3 + -0xc) + 0x648);
    if (cVar2 != '\0') {
      cVar2 = '\x01';
    }
    *(char *)((int)param_1 + 0x77) = cVar2;
    *(undefined1 *)((int)param_1 + 0x77) = *(undefined1 *)(param_2 + 0x74);
    *(undefined1 *)(param_1 + 0x23) = *(undefined1 *)(param_2 + 0x75);
    *(undefined1 *)((int)param_1 + 0x8d) = *(undefined1 *)(param_2 + 0x76);
    *(undefined1 *)((int)param_1 + 0x8e) = *(undefined1 *)(param_2 + 0x77);
    *(undefined1 *)((int)param_1 + 0x8f) = *(undefined1 *)(param_2 + 0x78);
    *(undefined1 *)(param_1 + 0x24) = *(undefined1 *)(param_2 + 0x79);
    *(undefined4 *)((int)param_1 + 99) = *(undefined4 *)(param_2 + 100);
    *(undefined1 *)((int)param_1 + 0x67) = *(undefined1 *)(param_2 + 0x3f);
    param_1[0x1a] = *(int *)(param_2 + 0x6c);
    *(undefined1 *)(param_1 + 0x1b) = *(undefined1 *)(param_2 + 0x3b);
    *(undefined4 *)((int)param_1 + 0x6d) = *(undefined4 *)(param_2 + 0x80);
    *(undefined1 *)((int)param_1 + 0x71) = *(undefined1 *)(param_2 + 0x7a);
    *(undefined1 *)((int)param_1 + 0xb6) = *(undefined1 *)(param_2 + 0xa2);
    *(undefined2 *)((int)param_1 + 0xb7) = *(undefined2 *)(param_2 + 0x7c);
    param_1[0x1e] = (uint)*(ushort *)(param_2 + 0x42);
    param_1[0x1f] = (uint)*(ushort *)(param_2 + 0x44);
    param_1[0x20] = (uint)*(ushort *)(param_2 + 0x46);
    param_1[0x21] = (uint)*(ushort *)(param_2 + 0x48);
    param_1[0x22] = (uint)*(ushort *)(param_2 + 0x4a);
    *(undefined4 *)((int)param_1 + 0x91) =
         *(undefined4 *)((int)param_1 + *(int *)(iVar3 + -0xc) + 0x628);
    *(short *)((int)param_1 + 0x95) =
         (short)*(undefined4 *)((int)param_1 + *(int *)(iVar3 + -0xc) + 0x630);
    *(undefined4 *)((int)param_1 + 0x97) =
         *(undefined4 *)((int)param_1 + *(int *)(iVar3 + -0xc) + 0x62c);
    *(undefined4 *)((int)param_1 + 0x9b) =
         *(undefined4 *)((int)param_1 + *(int *)(iVar3 + -0xc) + 0x638);
    *(undefined1 *)((int)param_1 + 0x9f) =
         *(undefined1 *)((int)param_1 + *(int *)(iVar3 + -0xc) + 0x648);
    *(undefined2 *)(param_1 + 0x28) = *(undefined2 *)(param_2 + 0xae);
    *(char *)((int)param_1 + 0xb1) =
         (0.0 < *(float *)(param_2 + 0x8c)) * (char)(int)*(float *)(param_2 + 0x8c);
    *(undefined1 *)((int)param_1 + 0xa2) = *(undefined1 *)(param_2 + 0xaa);
    *(undefined1 *)(param_1 + 0x2a) = *(undefined1 *)(param_2 + 0xab);
    *(undefined2 *)((int)param_1 + 0xa9) = *(undefined2 *)(param_2 + 0xb0);
    *(undefined2 *)((int)param_1 + 0xab) = *(undefined2 *)(param_2 + 0xb2);
    *(undefined2 *)((int)param_1 + 0xad) = *(undefined2 *)(param_2 + 0xb4);
    *(undefined2 *)((int)param_1 + 0xaf) = *(undefined2 *)(param_2 + 0xb6);
    *(undefined4 *)((int)param_1 + 0xa3) = *(undefined4 *)(param_2 + 0xc4);
    *(undefined1 *)((int)param_1 + 0xa7) = *(undefined1 *)(param_2 + 0xad);
    (**(code **)(iVar3 + 0x10))();
    iVar3 = func_0x0c36741c((int)param_1 + *(int *)(*param_1 + -0xc) + 0x30,(int)param_1 + 0x22,0x98
                           );
    if (iVar3 != 0x98) {
      uVar4 = *(undefined4 *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0x658);
      puVar1 = (undefined4 *)func_0x0c1245bc();
      func_0x0c130d20(3,0x2cb75584,0x2cb71b50,uVar4,*puVar1);
    }
    *(uint *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0xd8) =
         *(uint *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0xd8) & 0xff000000 |
         param_1[0xd] & 0xffffffU;
    FUN_0c366bd4((int)param_1 + *(int *)(*param_1 + -0xc) + 0x30);
    FUN_0c366ce0((int)param_1 + *(int *)(*param_1 + -0xc) + 8);
    uVar5 = CONCAT44(extraout_r1,1);
  }
  else {
    uVar5 = (**(code **)(iVar3 + 0xc))();
  }
  func_0x0c110524(*(undefined4 *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0x34),
                  (int)((ulonglong)uVar5 >> 0x20),
                  *(undefined2 *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0x96),0,0);
  return (int)uVar5;
}


