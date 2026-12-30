// FUN_0c390fdc @ 0xc390fdc  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c390fdc(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  char cVar1;
  undefined4 uVar2;
  int unaff_r7;
  bool bVar3;
  float fVar4;
  int iVar5;
  
  *(undefined4 *)(param_4 + 0x2f) = param_3;
  *(undefined4 *)(*(int *)(unaff_r7 + 0xc) + 0x33) = *(undefined4 *)(*(int *)(unaff_r7 + 8) + 0x10);
  *(undefined4 *)(*(int *)(unaff_r7 + 0xc) + 0x37) = *(undefined4 *)(*(int *)(unaff_r7 + 8) + 0x14);
  *(undefined4 *)(*(int *)(unaff_r7 + 0xc) + 0x3b) = *(undefined4 *)(*(int *)(unaff_r7 + 8) + 0x18);
  *(undefined2 *)(*(int *)(unaff_r7 + 0xc) + 0x3f) = *(undefined2 *)(*(int *)(unaff_r7 + 8) + 0x4c);
  *(uint *)(*(int *)(unaff_r7 + 0xc) + 0x49) = (uint)*(ushort *)(*(int *)(unaff_r7 + 8) + 0x26);
  if (*(int *)(*(int *)(unaff_r7 + 8) + 0x18) == 0) {
    iVar5 = 0;
  }
  else {
    fVar4 = ((float)*(uint *)(*(int *)(unaff_r7 + 8) + 0x14) * 100.0) /
            (float)*(uint *)(*(int *)(unaff_r7 + 8) + 0x18);
    iVar5 = (uint)(0.0 < fVar4) * (int)fVar4;
  }
  *(int *)(*(int *)(unaff_r7 + 0xc) + 0x41) = iVar5;
  *(undefined1 *)(*(int *)(unaff_r7 + 0xc) + 0x4d) = *(undefined1 *)(*(int *)(unaff_r7 + 8) + 0x3e);
  *(short *)(*(int *)(unaff_r7 + 0xc) + 0x4e) =
       (short)*(undefined4 *)(*(int *)(unaff_r7 + 8) + 0xb8);
  *(undefined2 *)(*(int *)(unaff_r7 + 0xc) + 0x50) = *(undefined2 *)(*(int *)(unaff_r7 + 8) + 200);
  *(undefined1 *)(*(int *)(unaff_r7 + 0xc) + 0x52) = *(undefined1 *)(*(int *)(unaff_r7 + 8) + 0xca);
  *(undefined1 *)(*(int *)(unaff_r7 + 0xc) + 0x54) = *(undefined1 *)(*(int *)(unaff_r7 + 8) + 0xcb);
  *(undefined2 *)(*(int *)(unaff_r7 + 0xc) + 0x55) = *(undefined2 *)(*(int *)(unaff_r7 + 8) + 0xcc);
  *(undefined2 *)(*(int *)(unaff_r7 + 0xc) + 0x57) = *(undefined2 *)(*(int *)(unaff_r7 + 8) + 0xce);
  *(undefined1 *)(*(int *)(unaff_r7 + 0xc) + 0x5b) = *(undefined1 *)(*(int *)(unaff_r7 + 8) + 0xd2);
  *(undefined2 *)(*(int *)(unaff_r7 + 0xc) + 0x5c) = *(undefined2 *)(*(int *)(unaff_r7 + 8) + 0x4e);
  *(undefined4 *)(*(int *)(unaff_r7 + 0xc) + 0x5e) = *(undefined4 *)(*(int *)(unaff_r7 + 8) + 0x68);
  if (*(int *)(*(int *)(unaff_r7 + 8) + 0x18) == 0) {
    iVar5 = *(int *)(unaff_r7 + 0xc);
    *(undefined1 *)(iVar5 + 0x59) = 0;
    *(undefined1 *)(iVar5 + 0x5a) = 0;
    iVar5 = *(int *)(unaff_r7 + 0xc);
    *(undefined1 *)(iVar5 + 0x45) = 0;
    *(undefined1 *)(iVar5 + 0x46) = 0;
    *(undefined1 *)(iVar5 + 0x47) = 0;
    *(undefined1 *)(iVar5 + 0x48) = 0;
  }
  else {
    *(undefined2 *)(*(int *)(unaff_r7 + 0xc) + 0x59) =
         *(undefined2 *)(*(int *)(unaff_r7 + 8) + 0xd0);
    *(uint *)(*(int *)(unaff_r7 + 0xc) + 0x45) = (uint)*(ushort *)(*(int *)(unaff_r7 + 8) + 0x24);
  }
  *(undefined4 *)(*(int *)(unaff_r7 + 0xc) + 0x62) =
       *(undefined4 *)
        (*(int *)(unaff_r7 + 0xc) + *(int *)(**(int **)(unaff_r7 + 0xc) + -0xc) + 0x628);
  *(short *)(*(int *)(unaff_r7 + 0xc) + 0x66) =
       (short)*(undefined4 *)
               (*(int *)(unaff_r7 + 0xc) + *(int *)(**(int **)(unaff_r7 + 0xc) + -0xc) + 0x630);
  *(undefined4 *)(*(int *)(unaff_r7 + 0xc) + 0x68) =
       *(undefined4 *)
        (*(int *)(unaff_r7 + 0xc) + *(int *)(**(int **)(unaff_r7 + 0xc) + -0xc) + 0x62c);
  *(undefined4 *)(*(int *)(unaff_r7 + 0xc) + 0x6c) =
       *(undefined4 *)
        (*(int *)(unaff_r7 + 0xc) + *(int *)(**(int **)(unaff_r7 + 0xc) + -0xc) + 0x634);
  *(undefined2 *)(*(int *)(unaff_r7 + 0xc) + 0x70) =
       *(undefined2 *)
        (*(int *)(unaff_r7 + 0xc) + *(int *)(**(int **)(unaff_r7 + 0xc) + -0xc) + 0x63e);
  *(undefined4 *)(*(int *)(unaff_r7 + 0xc) + 0x72) = *(undefined4 *)(*(int *)(unaff_r7 + 8) + 0xbc);
  *(undefined4 *)(*(int *)(unaff_r7 + 0xc) + 0x77) = *(undefined4 *)(*(int *)(unaff_r7 + 8) + 0xc0);
  *(undefined1 *)(*(int *)(unaff_r7 + 0xc) + 0x76) = *(undefined1 *)(*(int *)(unaff_r7 + 8) + 0xa8);
  *(undefined1 *)(*(int *)(unaff_r7 + 0xc) + 0x7b) = *(undefined1 *)(*(int *)(unaff_r7 + 8) + 0xa9);
  *(undefined2 *)(*(int *)(unaff_r7 + 0xc) + 0x7c) = *(undefined2 *)(*(int *)(unaff_r7 + 8) + 0xae);
  fVar4 = *(float *)(*(int *)(unaff_r7 + 8) + 0x8c);
  *(uint *)(unaff_r7 + 4) = (uint)(0.0 < fVar4) * (int)fVar4;
  *(undefined1 *)(*(int *)(unaff_r7 + 0xc) + 0x7f) = *(undefined1 *)(unaff_r7 + 4);
  *(undefined1 *)(*(int *)(unaff_r7 + 0xc) + 0x7e) = *(undefined1 *)(*(int *)(unaff_r7 + 8) + 0xaa);
  *(undefined1 *)(*(int *)(unaff_r7 + 0xc) + 0x80) = *(undefined1 *)(*(int *)(unaff_r7 + 8) + 0xa2);
  *(undefined2 *)(*(int *)(unaff_r7 + 0xc) + 0x81) = *(undefined2 *)(*(int *)(unaff_r7 + 8) + 0xd4);
  *(undefined1 *)(*(int *)(unaff_r7 + 0xc) + 0x83) = *(undefined1 *)(*(int *)(unaff_r7 + 8) + 0xd6);
  *(undefined1 *)(*(int *)(unaff_r7 + 0xc) + 0x84) = *(undefined1 *)(*(int *)(unaff_r7 + 8) + 0xd7);
  *(undefined1 *)(*(int *)(unaff_r7 + 0xc) + 0x85) = *(undefined1 *)(*(int *)(unaff_r7 + 8) + 0xd8);
  *(undefined1 *)(*(int *)(unaff_r7 + 0xc) + 0x86) = *(undefined1 *)(*(int *)(unaff_r7 + 8) + 0xd9);
  *(undefined2 *)(*(int *)(unaff_r7 + 0xc) + 0x87) = *(undefined2 *)(*(int *)(unaff_r7 + 8) + 0xda);
  *(undefined2 *)(*(int *)(unaff_r7 + 0xc) + 0x89) = *(undefined2 *)(*(int *)(unaff_r7 + 8) + 0xdc);
  *(undefined1 *)(*(int *)(unaff_r7 + 0xc) + 0x8b) = *(undefined1 *)(*(int *)(unaff_r7 + 8) + 0xde);
  *(undefined1 *)(*(int *)(unaff_r7 + 0xc) + 0x8c) = *(undefined1 *)(*(int *)(unaff_r7 + 8) + 0xdf);
  *(undefined2 *)(*(int *)(unaff_r7 + 0xc) + 0x8d) = *(undefined2 *)(*(int *)(unaff_r7 + 8) + 0xe0);
  *(undefined2 *)(*(int *)(unaff_r7 + 0xc) + 0x8f) = *(undefined2 *)(*(int *)(unaff_r7 + 8) + 0xe2);
  *(undefined1 *)(*(int *)(unaff_r7 + 0xc) + 0x91) = *(undefined1 *)(*(int *)(unaff_r7 + 8) + 0xe4);
  *(undefined1 *)(*(int *)(unaff_r7 + 0xc) + 0x92) = *(undefined1 *)(*(int *)(unaff_r7 + 8) + 0xa3);
  *(undefined1 *)(*(int *)(unaff_r7 + 0xc) + 0x93) = *(undefined1 *)(*(int *)(unaff_r7 + 8) + 0x32);
  *(undefined1 *)(*(int *)(unaff_r7 + 0xc) + 0x94) = *(undefined1 *)(*(int *)(unaff_r7 + 8) + 0x33);
  *(undefined1 *)(*(int *)(unaff_r7 + 0xc) + 0x95) = *(undefined1 *)(*(int *)(unaff_r7 + 8) + 0x34);
  *(undefined1 *)(*(int *)(unaff_r7 + 0xc) + 0x96) = *(undefined1 *)(*(int *)(unaff_r7 + 8) + 0xa4);
  *(uint *)(*(int *)(unaff_r7 + 0xc) + 0x97) = (uint)*(ushort *)(*(int *)(unaff_r7 + 8) + 0x42);
  *(uint *)(*(int *)(unaff_r7 + 0xc) + 0x9b) = (uint)*(ushort *)(*(int *)(unaff_r7 + 8) + 0x44);
  *(uint *)(*(int *)(unaff_r7 + 0xc) + 0x9f) = (uint)*(ushort *)(*(int *)(unaff_r7 + 8) + 0x46);
  *(uint *)(*(int *)(unaff_r7 + 0xc) + 0xa3) = (uint)*(ushort *)(*(int *)(unaff_r7 + 8) + 0x48);
  *(uint *)(*(int *)(unaff_r7 + 0xc) + 0xa7) = (uint)*(ushort *)(*(int *)(unaff_r7 + 8) + 0x4a);
  *(undefined1 *)(*(int *)(unaff_r7 + 0xc) + 0xab) = *(undefined1 *)(*(int *)(unaff_r7 + 8) + 0x75);
  *(undefined1 *)(*(int *)(unaff_r7 + 0xc) + 0xac) = *(undefined1 *)(*(int *)(unaff_r7 + 8) + 0x76);
  *(undefined1 *)(*(int *)(unaff_r7 + 0xc) + 0xad) = *(undefined1 *)(*(int *)(unaff_r7 + 8) + 0x77);
  *(undefined1 *)(*(int *)(unaff_r7 + 0xc) + 0xae) = *(undefined1 *)(*(int *)(unaff_r7 + 8) + 0x78);
  *(undefined1 *)(*(int *)(unaff_r7 + 0xc) + 0xaf) = *(undefined1 *)(*(int *)(unaff_r7 + 8) + 0x79);
  (**(code **)(**(int **)(unaff_r7 + 0xc) + 0x24))(*(undefined4 *)(unaff_r7 + 0xc));
  iVar5 = FUN_0c36741c(*(int *)(unaff_r7 + 0xc) + *(int *)(**(int **)(unaff_r7 + 0xc) + -0xc) + 0x30
                       ,*(int *)(unaff_r7 + 0xc) + 0x2f,0x81);
  bVar3 = iVar5 != 0x81;
  if (bVar3) {
    iVar5 = 1;
  }
  cVar1 = (char)iVar5;
  if (!bVar3) {
    cVar1 = '\0';
  }
  if (cVar1 != '\0') {
    uVar2 = *(undefined4 *)
             (*(int *)(unaff_r7 + 0xc) + *(int *)(**(int **)(unaff_r7 + 0xc) + -0xc) + 0x658);
    FUN_0c1245bc();
    FUN_0c130d20(3,0x2cd122ec,_FUN_0c3913f0,uVar2);
  }
  FUN_0c130d20(3,0x2cd12304,_FUN_0c3913f0,*(undefined4 *)(*(int *)(unaff_r7 + 0xc) + 0x3b));
  iVar5 = *(int *)(unaff_r7 + 0xc) + *(int *)(**(int **)(unaff_r7 + 0xc) + -0xc);
  *(uint *)(iVar5 + 0xd8) =
       *(uint *)(iVar5 + 0xd8) & 0xff000000 | *(uint *)(*(int *)(unaff_r7 + 0xc) + 0x3b) & 0xffffff;
  return 1;
}


