// Write_Default_Erroneous_Data_Reporting @ 0xc3931e8  (FUN_0c3a2658)

undefined1 Write_Default_Erroneous_Data_Reporting(int *param_1,int param_2)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  undefined1 auStack_19 [5];
  
  param_1[0xd5] = param_1[0xd5] + *(int *)(param_2 + 0x14);
  param_1[0xd8] = param_1[0xd8] + *(int *)(param_2 + 0x18);
  *(short *)(param_1 + 0xd9) = (short)param_1[0xd9] + *(short *)(param_2 + 0x4c);
  piVar4 = param_1 + -0x92;
  *(ushort *)((int)param_1 + 0x382) =
       (ushort)*(byte *)(param_2 + 0x32) + *(short *)((int)param_1 + 0x382);
  cVar1 = (char)param_1[0xe0];
  *(char *)((int)param_1 + 0x371) = *(char *)((int)param_1 + 0x371) + *(char *)(param_2 + 0xa2);
  *(undefined1 *)(param_1 + 0xe0) = 3;
  if (cVar1 == '\x01') {
    piVar3 = param_1 + -0x32;
    auStack_19[0] =
         *(undefined1 *)(*(int *)((int)piVar3 + *(int *)(param_1[-0x32] + -0xc) + 0x118) + 7);
    func_0x0c36741c((int)piVar4 + *(int *)(*piVar4 + -0xc) + 0x30,auStack_19);
    func_0x0c36741c((int)piVar4 + *(int *)(*piVar4 + -0xc) + 0x30,
                    *(int *)((int)piVar3 + *(int *)(param_1[-0x32] + -0xc) + 0xc0) + 1,
                    *(ushort *)((int)piVar3 + *(int *)(param_1[-0x32] + -0xc) + 0x96) - 1);
    LE_Transmit_Power_Reporting(piVar3,param_2);
    return (char)param_1[0xe1];
  }
  if (cVar1 != '\x02') {
    if (cVar1 == '\0') {
      auStack_19[0] = *(undefined1 *)(*(int *)((int)piVar4 + *(int *)(*piVar4 + -0xc) + 0x118) + 7);
      func_0x0c36741c((int)piVar4 + *(int *)(*piVar4 + -0xc) + 0x30,auStack_19,1);
      iVar2 = *(int *)(*piVar4 + -0xc);
      func_0x0c36741c((int)piVar4 + iVar2 + 0x30,*(int *)((int)piVar4 + iVar2 + 0xc0) + 1,
                      *(ushort *)((int)piVar4 + iVar2 + 0x96) - 1);
      Write_Hold_Mode_Activity(piVar4,param_2);
      return (char)param_1[0xe1];
    }
    return 1;
  }
  auStack_19[0] = *(undefined1 *)(*(int *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0x118) + 7);
  func_0x0c36741c((int)piVar4 + *(int *)(*piVar4 + -0xc) + 0x30,auStack_19,1);
  func_0x0c36741c((int)piVar4 + *(int *)(*piVar4 + -0xc) + 0x30,
                  *(int *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0xc0) + 1,
                  *(ushort *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0x96) - 1);
  func_0x0c387c14(param_1,param_2);
  *(short *)(param_1 + 0xda) = (short)*(undefined4 *)(param_2 + 0xb8);
  return (char)param_1[0xe1];
}


