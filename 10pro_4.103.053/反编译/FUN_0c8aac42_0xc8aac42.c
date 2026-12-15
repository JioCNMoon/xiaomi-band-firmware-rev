// FUN_0c8aac42 @ 0xc8aac42  (thumb)

undefined4 FUN_0c8aac42(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int in_r3;
  int unaff_r5;
  
  FUN_0ca3dfe4(0x2ccc517c,0x2f,0);
  *(undefined4 *)(&stack0xfffffff8 + unaff_r5) = *(undefined4 *)(in_r3 + 0x70);
  if ((((iRam00000011 != 0) && (iRam00000015 != 0)) && (iRam0000001d != 0)) &&
     ((iRam00000021 != 0 &&
      (piVar4 = (int *)func_0x0c5971d0(0x200eb28c), iVar3 = iRam0000001d, iVar2 = iRam00000019,
      iVar1 = iRam00000015, piVar4 != (int *)0x0)))) {
    *piVar4 = iRam00000011;
    piVar4[1] = iVar1;
    piVar4[2] = iVar2;
    piVar4[3] = iVar3;
    iVar3 = iRam0000002d;
    iVar2 = iRam00000029;
    iVar1 = iRam00000025;
    piVar4[4] = iRam00000021;
    piVar4[5] = iVar1;
    piVar4[6] = iVar2;
    piVar4[7] = iVar3;
    piVar4[8] = iRam00000031;
    return 1;
  }
  return 0;
}


