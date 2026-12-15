// FUN_0c593180 @ 0xc593180  (thumb)

int * FUN_0c593180(int *param_1,int param_2)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  
  iVar3 = *(int *)(*param_1 + -0x50);
  cVar1 = *(char *)((int)param_1 + iVar3 + 0x6b0);
  if (cVar1 == '\x01') {
    piVar2 = (int *)((int)param_1 + iVar3 + 0x17c);
    piVar2 = (int *)FUN_0c58e5e0(*(int *)(*piVar2 + -0xc) + (int)piVar2);
    *(int *)((int)param_1 + iVar3 + 0x275) =
         *(int *)(param_2 + 200) - *(int *)((int)param_1 + iVar3 + 600);
    *(int *)((int)param_1 + iVar3 + 0x260) =
         *(int *)(param_2 + 0xc0) - *(int *)((int)param_1 + iVar3 + 0x25c);
    return piVar2;
  }
  if (cVar1 != '\x02') {
    if (cVar1 == '\0') {
      return (int *)((int)param_1 + *(int *)(*(int *)((int)param_1 + iVar3) + -0xc) + iVar3);
    }
    return param_1;
  }
  *(int *)((int)param_1 + iVar3 + 0x335) =
       *(int *)(param_2 + 200) - *(int *)((int)param_1 + iVar3 + 0x668);
  *(int *)((int)param_1 + iVar3 + 0x660) =
       (*(int *)(param_2 + 0xc0) - *(int *)((int)param_1 + iVar3 + 0x66c)) * 10;
  return (int *)((int)param_1 + iVar3 + 800);
}


