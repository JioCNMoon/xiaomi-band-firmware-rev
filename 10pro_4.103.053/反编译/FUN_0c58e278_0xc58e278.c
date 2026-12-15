// FUN_0c58e278 @ 0xc58e278  (thumb)

undefined4 FUN_0c58e278(int *param_1,int param_2)

{
  int *piVar1;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  int iVar2;
  int iVar3;
  undefined8 uVar4;
  
  iVar3 = *(int *)(*param_1 + -0x2c);
  iVar2 = (int)param_1 + iVar3;
  FUN_0c556588(*(int *)(*(int *)((int)param_1 + iVar3) + -0xc) + iVar2 + 0x48);
  FUN_0ca27eb8(*(undefined4 *)(*(int *)(*(int *)((int)param_1 + iVar3) + -0xc) + iVar2 + 0x4c),
               extraout_r1,*(undefined4 *)(iVar2 + 0xb0),*(undefined4 *)(iVar2 + 0xb4),0);
  FUN_0c58dfcc(iVar2);
  FUN_0c556588(*(int *)(*(int *)((int)param_1 + iVar3) + -0xc) + iVar2 + 0x48);
  piVar1 = (int *)(*(int *)(*(int *)((int)param_1 + iVar3) + -0xc) + iVar2);
  *(undefined1 *)((int)piVar1 + 0x705) = 0;
  *(undefined1 *)((int)piVar1 + 0x706) = *(undefined1 *)(param_2 + 0x18);
  if ((((char)piVar1[0x1be] == '\x01') || (piVar1[0x1bf] != 0)) || (piVar1[0x1c0] != 0)) {
    *(undefined1 *)((int)piVar1 + 0x706) = 0x20;
  }
  FUN_0c556e64(piVar1 + 1);
  FUN_0ca27eb8(piVar1[2],extraout_r1_00,piVar1[0x1ba],piVar1[0x1bb],0);
  if (*(code **)(*piVar1 + 0x44) != (code *)0xc58e5e1) {
    (**(code **)(*piVar1 + 0x44))(piVar1,param_2);
  }
  FUN_0c556e64(piVar1 + 1);
  piVar1[0x1bc] = 0x477fff00;
  *(undefined1 *)(piVar1 + 0x1c1) = 5;
  uVar4 = FUN_0ca27eb8(piVar1[2],2,0,0,2);
  *(undefined8 *)(piVar1 + 0x1ba) = uVar4;
  return 1;
}


