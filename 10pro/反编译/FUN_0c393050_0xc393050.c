// FUN_0c393050 @ 0xc393050  (thumb)

undefined1 FUN_0c393050(int *param_1,int param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined1 auStack_21 [5];
  
  iVar4 = *(int *)(*param_1 + -0x50);
  iVar3 = (int)param_1 + iVar4;
  *(int *)(iVar3 + 0x59c) = *(int *)(iVar3 + 0x59c) + *(int *)(param_2 + 0x14);
  *(int *)(iVar3 + 0x5a8) = *(int *)(iVar3 + 0x5a8) + *(int *)(param_2 + 0x18);
  *(short *)(iVar3 + 0x5ac) = *(short *)(iVar3 + 0x5ac) + *(short *)(param_2 + 0x4c);
  *(ushort *)(iVar3 + 0x5ca) = (ushort)*(byte *)(param_2 + 0x32) + *(short *)(iVar3 + 0x5ca);
  cVar1 = *(char *)(iVar3 + 0x5c8);
  *(char *)(iVar3 + 0x5b9) = *(char *)(iVar3 + 0x5b9) + *(char *)(param_2 + 0xa2);
  *(undefined1 *)(iVar3 + 0x5c8) = 3;
  if (cVar1 == '\x01') {
    iVar5 = iVar3 + 0x180;
    auStack_21[0] =
         *(undefined1 *)(*(int *)(*(int *)(*(int *)(iVar3 + 0x180) + -0xc) + iVar5 + 0x118) + 7);
    FUN_0c36741c(*(int *)(*(int *)((int)param_1 + iVar4) + -0xc) + iVar3 + 0x30,auStack_21);
    iVar2 = *(int *)(*(int *)(iVar3 + 0x180) + -0xc) + iVar5;
    FUN_0c36741c(*(int *)(*(int *)((int)param_1 + iVar4) + -0xc) + iVar3 + 0x30,
                 *(int *)(iVar2 + 0xc0) + 1,*(ushort *)(iVar2 + 0x96) - 1);
    LE_Transmit_Power_Reporting(iVar5,param_2);
    return *(undefined1 *)(iVar3 + 0x5cc);
  }
  if (cVar1 != '\x02') {
    if (cVar1 == '\0') {
      iVar2 = *(int *)(*(int *)((int)param_1 + iVar4) + -0xc) + iVar3;
      auStack_21[0] = *(undefined1 *)(*(int *)(iVar2 + 0x118) + 7);
      FUN_0c36741c(iVar2 + 0x30,auStack_21,1);
      iVar4 = *(int *)(*(int *)((int)param_1 + iVar4) + -0xc) + iVar3;
      FUN_0c36741c(iVar4 + 0x30,*(int *)(iVar4 + 0xc0) + 1,*(ushort *)(iVar4 + 0x96) - 1);
      Write_Hold_Mode_Activity(iVar3,param_2);
      return *(undefined1 *)(iVar3 + 0x5cc);
    }
    return 1;
  }
  iVar5 = iVar3 + 0x248;
  auStack_21[0] =
       *(undefined1 *)(*(int *)(*(int *)(*(int *)(iVar3 + 0x248) + -0xc) + iVar5 + 0x118) + 7);
  FUN_0c36741c(*(int *)(*(int *)((int)param_1 + iVar4) + -0xc) + iVar3 + 0x30,auStack_21,1);
  iVar2 = *(int *)(*(int *)(iVar3 + 0x248) + -0xc) + iVar5;
  FUN_0c36741c(*(int *)(*(int *)((int)param_1 + iVar4) + -0xc) + iVar3 + 0x30,
               *(int *)(iVar2 + 0xc0) + 1,*(ushort *)(iVar2 + 0x96) - 1);
  FUN_0c387c14(iVar5,param_2);
  *(short *)(iVar3 + 0x5b0) = (short)*(undefined4 *)(param_2 + 0xb8);
  return *(undefined1 *)(iVar3 + 0x5cc);
}


