// FUN_0c4459c0 @ 0xc4459c0  (thumb)

uint FUN_0c4459c0(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  char cVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 *unaff_r4;
  int unaff_r6;
  int unaff_r7;
  int unaff_r9;
  int unaff_r10;
  undefined4 in_cr0;
  undefined4 in_cr4;
  undefined4 in_cr5;
  undefined4 in_cr12;
  
  uVar4 = coprocessor_movefromRt(0,6,0,in_cr0,in_cr0);
  cVar1 = *(char *)(unaff_r6 + param_1);
  *(char *)(param_4 + (uVar4 >> 0x11)) = cVar1;
  *(short *)(cVar1 * 2) = (short)cVar1;
  uVar4 = uVar4 >> 0x11;
  uVar5 = coprocessor_movefromRt(0,5,0,in_cr5,in_cr0);
  coprocessor_moveto(0,5,0,uVar5,in_cr12,in_cr0);
  coprocessor_moveto(0,5,0,uVar5,in_cr4,in_cr0);
  coprocessor_movefromRt(0,4,0,in_cr4,in_cr0);
  if ((unaff_r10 == 3) && (*(char *)((int)unaff_r4 + 0x15) == '\0')) {
    iVar2 = func_0x0c4c9448(*(undefined4 *)(unaff_r7 + 0xc),0,0x12);
    *(int *)(unaff_r7 + 0x68) = iVar2;
    uVar4 = func_0x0c4c9448(*(undefined4 *)(unaff_r7 + 8),0,0x12);
    iRam2010feb8 = uVar4 + iVar2;
    *(uint *)(unaff_r7 + 0x68) = uVar4;
    cVar1 = cRam2010feb5;
    *(undefined4 *)(*(int *)(unaff_r9 + 0xc) + 0x18) = 0;
    if (cVar1 != '\0') {
      func_0x0c4c8d00(*unaff_r4,*(undefined4 *)(unaff_r7 + 0xc));
      func_0x0c4c9550(*unaff_r4,uRam2010fea0);
      FUN_0c445440(*unaff_r4,1);
      iVar2 = func_0x0c4c81c0(*unaff_r4,0x40000);
      if (iVar2 != 0) {
        func_0x0c4c91b0(*unaff_r4,0x40000);
      }
      puVar3 = (undefined4 *)FUN_0c4438b0();
      func_0x0c4c8960(*puVar3,0x10);
      func_0x0c4c8960(puVar3[3],0x10);
      func_0x0c4c91b0(puVar3[6],1);
      func_0x0c4c7fb8(puVar3[3],1,0);
      func_0x0c4c7fb8(*puVar3,1,0);
      func_0x0c4c8960(*puVar3,0x10);
      func_0x0c4c8090(puVar3[3]);
      uVar4 = func_0x0c4c8090(*puVar3);
      cRam2010feb5 = '\0';
      uRam2010feb4 = 0;
    }
  }
  return uVar4;
}


