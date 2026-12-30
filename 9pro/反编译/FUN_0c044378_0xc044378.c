// FUN_0c044378 @ 0xc044378  (thumb)

int FUN_0c044378(int *param_1,undefined4 *param_2)

{
  int *piVar1;
  char *pcVar2;
  int iVar3;
  int iVar4;
  
  if (((param_1 == (int *)0x0) || (param_2 == (undefined4 *)0x0)) ||
     (piVar1 = param_1, param_2[3] == 0)) {
    piVar1 = (int *)FUN_0c064b8a(0x2c5da980,0x41,0);
  }
  (**(code **)*piVar1)(piVar1,1);
  (**(code **)(*param_1 + 8))(param_1,param_2[2]);
  if (*(code **)(*param_1 + 0xc) != (code *)0x0) {
    (**(code **)(*param_1 + 0xc))(param_1,*(undefined1 *)(param_2 + 1));
  }
  if (*(code **)(*param_1 + 0x10) != (code *)0x0) {
    (**(code **)(*param_1 + 0x10))(param_1,*(undefined1 *)((int)param_2 + 5));
  }
  iVar4 = 0;
  iVar3 = 0;
  (**(code **)(*param_1 + 4))(param_1,*param_2,1);
  pcVar2 = (char *)param_2[3];
  while( true ) {
    if (((int)(uint)*(byte *)((int)param_2 + 6) <= iVar4) ||
       (iVar3 = (**(code **)(*param_1 + 0x18))(param_1,*param_2,pcVar2[1]), iVar3 < 0)) break;
    (**(code **)(*param_1 + 4))(param_1,*param_2,1);
    (**(code **)(*param_1 + 0x20))
              (param_1,*(undefined4 *)(pcVar2 + 0xc),*(undefined4 *)(pcVar2 + 0x10),
               *(undefined4 *)(pcVar2 + 8));
    if (*pcVar2 != '\0') {
      (**(code **)(*param_1 + 4))(param_1,*param_2,0);
    }
    if (*(int *)(pcVar2 + 4) != 0) {
      FUN_0c4791d0();
    }
    iVar4 = iVar4 + 1;
    pcVar2 = pcVar2 + 0x14;
  }
  (**(code **)(*param_1 + 4))(param_1,*param_2,0);
  (**(code **)*param_1)(param_1,0);
  return iVar3;
}


