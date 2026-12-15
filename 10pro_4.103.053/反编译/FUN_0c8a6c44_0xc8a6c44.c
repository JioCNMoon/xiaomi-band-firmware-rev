// FUN_0c8a6c44 @ 0xc8a6c44  (thumb)

void FUN_0c8a6c44(int *param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piStack_4c0;
  int iStack_4bc;
  undefined1 uStack_4b8;
  
  iVar3 = *param_1;
  FUN_0ca4ef40(6,0,0x2ccc42e4,0x2cc8ce00,0x2cdfb934,iVar3);
  if ((int)((uint)*(byte *)(param_1 + 0x6a) << 0x1f) < 0) {
    iVar4 = param_1[10];
    if (iVar4 == 0) {
      FUN_0ca4ef40(6,0,0x2ccc4324,0x2cc8ce00,0x2cdfb934,iVar3);
    }
    else {
      for (piVar1 = (int *)func_0x0c597308(0x200eb25c); piVar1 != (int *)0x0;
          piVar1 = (int *)func_0x0c597628(0x200eb25c,piVar1)) {
        if ((*piVar1 != 0) && (iVar2 = func_0x0c597140(*piVar1,iVar4), iVar2 == 0)) {
          if ((piVar1[2] == *param_1) || (*param_1 == piVar1[3])) {
            if (piVar1[1] == 0) {
              FUN_0ca4ef40(6,0,0x2ccc43ac,0x2cc8ce00,0x2cdfb934,iVar3);
              piVar1[3] = 0;
            }
            else {
              FUN_0ca4ef40(6,0,0x2ccc4384,0x2cc8ce00,0x2cdfb934,iVar3);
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
            FUN_0ca4ef40(6,0,0x2ccc435c,0x2cc8ce00,0x2cdfb934,iVar3);
          }
          goto LAB_0c8a6d0c;
        }
      }
      FUN_0ca4ef40(6,0,0x2ccc4344,0x2cc8ce00,0x2cdfb934,param_1[10]);
    }
  }
  else {
    FUN_0ca4ef40(6,0,0x2ccc4308,0x2cc8ce00,0x2cdfb934,iVar3);
  }
LAB_0c8a6d0c:
  *(byte *)(param_1 + 0x6a) = *(byte *)(param_1 + 0x6a) & 0xfe;
  return;
}


