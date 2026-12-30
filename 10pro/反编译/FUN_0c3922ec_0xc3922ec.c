// FUN_0c3922ec @ 0xc3922ec  (thumb)

void FUN_0c3922ec(int *param_1,undefined4 param_2)

{
  char cVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 uVar5;
  undefined1 uStack_1c;
  undefined1 uStack_1b;
  
  uStack_1c = (undefined1)param_1[0x172];
  uStack_1b = *(undefined1 *)(*(int *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0x118) + 6);
  iVar4 = *(ushort *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0x84) - 1;
  FUN_0c130d20(6,0x2cb76644,0x2cb71b50,uStack_1c,uStack_1b,iVar4);
  iVar2 = FUN_0c36741c((int)param_1 + *(int *)(*param_1 + -0xc) + 8,&uStack_1c,2);
  if (iVar2 != 2) {
    uVar5 = *(undefined4 *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0x658);
    puVar3 = (undefined4 *)FUN_0c1245bc();
    FUN_0c130d20(3,0x2cb75510,0x2cb71b50,uVar5,*puVar3,iVar4);
  }
  iVar2 = *(int *)(*param_1 + -0xc);
  FUN_0c36741c((int)param_1 + iVar2 + 8,*(int *)((int)param_1 + iVar2 + 0xbc) + 1,
               *(ushort *)((int)param_1 + iVar2 + 0x84) - 1);
  cVar1 = (char)param_1[0x172];
  if (cVar1 != '\x01') {
    if (cVar1 != '\x02') {
      if (cVar1 == '\0') {
        Read_Hold_Mode_Activity(param_1,param_2);
      }
      return;
    }
    Max_Slots_Change(param_1 + 0x92,param_2);
    return;
  }
  Remote_Name_Request_Complete(param_1 + 0x60,param_2);
  return;
}


