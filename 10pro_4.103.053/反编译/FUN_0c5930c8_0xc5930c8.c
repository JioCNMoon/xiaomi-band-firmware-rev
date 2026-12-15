// FUN_0c5930c8 @ 0xc5930c8  (thumb)

undefined4 FUN_0c5930c8(int *param_1,undefined4 param_2)

{
  char cVar1;
  int *piVar2;
  undefined8 uVar3;
  int aiStack_30 [5];
  
  piVar2 = (int *)((int)param_1 + *(int *)(*param_1 + -0x30));
  cVar1 = (char)piVar2[0x1ac];
  if (((cVar1 != '\x01') && (cVar1 != '\x02')) && (cVar1 == '\0')) {
    FUN_0c58ed18(*(int *)(*piVar2 + -0xc) + (int)piVar2,piVar2 + 0x2c);
    FUN_0c58eb38(*(int *)(*piVar2 + -0xc) + (int)piVar2,param_2);
    return 0;
  }
  piVar2 = (int *)((int)piVar2 +
                  *(int *)(*(int *)((int)param_1 + *(int *)(*param_1 + -0x30)) + -0xc));
  piVar2[0x35] = piVar2[0x35] + 1;
  FUN_0c556e64(piVar2 + 1);
  uVar3 = FUN_0ca27eb8(piVar2[2],2,0,0,2);
  *(undefined8 *)(piVar2 + 0x1ba) = uVar3;
  aiStack_30[0] = 0;
  aiStack_30[1] = 0;
  aiStack_30[2] = 0;
  aiStack_30[3] = 0;
  FUN_0ca61a5c(1,aiStack_30);
  piVar2[0x1bd] = aiStack_30[0];
  if (*(code **)(*piVar2 + 0x44) != (code *)0xc58e5e1) {
    (**(code **)(*piVar2 + 0x44))(piVar2,param_2);
  }
  FUN_0c556e64(piVar2 + 1);
  piVar2[0x1bc] = 0x477fff00;
  *(undefined1 *)(piVar2 + 0x1c1) = 6;
  return 1;
}


