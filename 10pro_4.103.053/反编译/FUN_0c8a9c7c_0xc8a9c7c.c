// FUN_0c8a9c7c @ 0xc8a9c7c  (thumb)

void FUN_0c8a9c7c(int param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int *piStack_4c0;
  int iStack_4bc;
  undefined1 uStack_4b8;
  
  piVar3 = (int *)func_0x0c597308(0x200eb280);
  while (piVar3 != (int *)0x0) {
    if (param_1 == *piVar3) goto LAB_0c8a9ca0;
    piVar3 = (int *)func_0x0c597628(0x200eb280);
  }
  piVar3 = (int *)func_0x0c597308(0x200eb268);
  while( true ) {
    if (piVar3 == (int *)0x0) {
      return;
    }
    if (param_1 == *piVar3) break;
    piVar3 = (int *)func_0x0c597628(0x200eb268);
  }
LAB_0c8a9ca0:
  iVar4 = *piVar3;
  FUN_0ca4ef40(6,0,0x2ccc42e4,0x2cc8ce00,0x2cdfb934,iVar4);
  if ((int)((uint)*(byte *)(piVar3 + 0x6a) << 0x1f) < 0) {
    iVar5 = piVar3[10];
    if (iVar5 == 0) {
      FUN_0ca4ef40(6,0,0x2ccc4324,0x2cc8ce00,0x2cdfb934,iVar4);
    }
    else {
      for (piVar1 = (int *)func_0x0c597308(0x200eb25c); piVar1 != (int *)0x0;
          piVar1 = (int *)func_0x0c597628(0x200eb25c,piVar1)) {
        if ((*piVar1 != 0) && (iVar2 = func_0x0c597140(*piVar1,iVar5), iVar2 == 0)) {
          if ((piVar1[2] == *piVar3) || (*piVar3 == piVar1[3])) {
            if (piVar1[1] == 0) {
              FUN_0ca4ef40(6,0,0x2ccc43ac,0x2cc8ce00,0x2cdfb934,iVar4);
              piVar1[3] = 0;
            }
            else {
              FUN_0ca4ef40(6,0,0x2ccc4384,0x2cc8ce00,0x2cdfb934,iVar4);
              piVar1[2] = 0;
              func_0x0c596e18(&piStack_4c0,0,0x4a0);
              iStack_4bc = piVar1[1];
              uStack_4b8 = 6;
              piStack_4c0 = piVar1;
              FUN_0c8f8d24(&piStack_4c0);
              func_0x0c596b38(*piVar1);
              func_0x0c597188(0x200eb25c,piVar1);
              func_0x0c596b38(piVar1);
            }
          }
          else {
            FUN_0ca4ef40(6,0,0x2ccc435c,0x2cc8ce00,0x2cdfb934,iVar4);
          }
          goto LAB_0c8a6d0c;
        }
      }
      FUN_0ca4ef40(6,0,0x2ccc4344,0x2cc8ce00,0x2cdfb934,piVar3[10]);
    }
  }
  else {
    FUN_0ca4ef40(6,0,0x2ccc4308,0x2cc8ce00,0x2cdfb934,iVar4);
  }
LAB_0c8a6d0c:
  *(byte *)(piVar3 + 0x6a) = *(byte *)(piVar3 + 0x6a) & 0xfe;
  return;
}


