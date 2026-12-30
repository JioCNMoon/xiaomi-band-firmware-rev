// FUN_0c9d6f94 @ 0xc9d6f94  (thumb)

void FUN_0c9d6f94(int *param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piStack_4b8;
  int iStack_4b4;
  undefined1 uStack_4b0;
  
  iVar3 = *param_1;
  FUN_0c130d20(6,0x2ccb4c30,0x2cb96930,0x2cdbf670,iVar3);
  if ((int)((uint)*(byte *)(param_1 + 0x2c) << 0x1f) < 0) {
    iVar4 = param_1[5];
    if (iVar4 == 0) {
      FUN_0c130d20(6,0x2ccb4c70,0x2cb96930,0x2cdbf670,iVar3);
    }
    else {
      for (piVar1 = (int *)func_0x0ca00c98(0x200eb8d0); piVar1 != (int *)0x0;
          piVar1 = (int *)func_0x0ca00fb8(0x200eb8d0,piVar1)) {
        if ((*piVar1 != 0) && (iVar2 = func_0x0ca00a48(*piVar1,iVar4), iVar2 == 0)) {
          if ((piVar1[2] == *param_1) || (*param_1 == piVar1[3])) {
            if (piVar1[1] == 0) {
              FUN_0c130d20(6,0x2ccb4cf8,0x2cb96930,0x2cdbf670,iVar3);
              piVar1[3] = 0;
            }
            else {
              FUN_0c130d20(6,0x2ccb4cd0,0x2cb96930,0x2cdbf670,iVar3);
              piVar1[2] = 0;
              func_0x0ca00c08(&piStack_4b8,0,0x4a0);
              iStack_4b4 = piVar1[1];
              uStack_4b0 = 6;
              piStack_4b8 = piVar1;
              FUN_0c9a8fc8(&piStack_4b8);
              func_0x0ca008d0(*piVar1);
              func_0x0ca00648(0x200eb8d0,piVar1);
              func_0x0ca008d0(piVar1);
            }
          }
          else {
            FUN_0c130d20(6,0x2ccb4ca8,0x2cb96930,0x2cdbf670,iVar3);
          }
          goto LAB_0c9d704a;
        }
      }
      FUN_0c130d20(6,0x2ccb4c90,0x2cb96930,0x2cdbf670,param_1[5]);
    }
  }
  else {
    FUN_0c130d20(6,0x2ccb4c54,0x2cb96930,0x2cdbf670,iVar3);
  }
LAB_0c9d704a:
  *(byte *)(param_1 + 0x2c) = *(byte *)(param_1 + 0x2c) & 0xfe;
  return;
}


