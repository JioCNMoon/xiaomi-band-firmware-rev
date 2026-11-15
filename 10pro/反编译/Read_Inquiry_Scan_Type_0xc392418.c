// Read_Inquiry_Scan_Type @ 0xc392418  (FUN_0c3a2658)

undefined1 Read_Inquiry_Scan_Type(int *param_1,int param_2)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  undefined1 auStack_19 [5];
  
  param_1[0x167] = param_1[0x167] + *(int *)(param_2 + 0x14);
  param_1[0x16a] = param_1[0x16a] + *(int *)(param_2 + 0x18);
  *(short *)(param_1 + 0x16b) = (short)param_1[0x16b] + *(short *)(param_2 + 0x4c);
  *(ushort *)((int)param_1 + 0x5ca) =
       (ushort)*(byte *)(param_2 + 0x32) + *(short *)((int)param_1 + 0x5ca);
  cVar1 = (char)param_1[0x172];
  *(char *)((int)param_1 + 0x5b9) = *(char *)((int)param_1 + 0x5b9) + *(char *)(param_2 + 0xa2);
  *(undefined1 *)(param_1 + 0x172) = 3;
  if (cVar1 == '\x01') {
    piVar3 = param_1 + 0x60;
    auStack_19[0] =
         *(undefined1 *)(*(int *)((int)piVar3 + *(int *)(param_1[0x60] + -0xc) + 0x118) + 7);
    func_0x0c36741c((int)param_1 + *(int *)(*param_1 + -0xc) + 0x30,auStack_19);
    func_0x0c36741c((int)param_1 + *(int *)(*param_1 + -0xc) + 0x30,
                    *(int *)((int)piVar3 + *(int *)(param_1[0x60] + -0xc) + 0xc0) + 1,
                    *(ushort *)((int)piVar3 + *(int *)(param_1[0x60] + -0xc) + 0x96) - 1);
    LE_Transmit_Power_Reporting(piVar3,param_2);
    return (char)param_1[0x173];
  }
  if (cVar1 != '\x02') {
    if (cVar1 == '\0') {
      auStack_19[0] =
           *(undefined1 *)(*(int *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0x118) + 7);
      func_0x0c36741c((int)param_1 + *(int *)(*param_1 + -0xc) + 0x30,auStack_19,1);
      iVar2 = *(int *)(*param_1 + -0xc);
      func_0x0c36741c((int)param_1 + iVar2 + 0x30,*(int *)((int)param_1 + iVar2 + 0xc0) + 1,
                      *(ushort *)((int)param_1 + iVar2 + 0x96) - 1);
      Write_Hold_Mode_Activity(param_1,param_2);
      return (char)param_1[0x173];
    }
    return 1;
  }
  piVar3 = param_1 + 0x92;
  auStack_19[0] =
       *(undefined1 *)(*(int *)((int)piVar3 + *(int *)(param_1[0x92] + -0xc) + 0x118) + 7);
  func_0x0c36741c((int)param_1 + *(int *)(*param_1 + -0xc) + 0x30,auStack_19,1);
  func_0x0c36741c((int)param_1 + *(int *)(*param_1 + -0xc) + 0x30,
                  *(int *)((int)piVar3 + *(int *)(param_1[0x92] + -0xc) + 0xc0) + 1,
                  *(ushort *)((int)piVar3 + *(int *)(param_1[0x92] + -0xc) + 0x96) - 1);
  func_0x0c387c14(piVar3,param_2);
  *(short *)(param_1 + 0x16c) = (short)*(undefined4 *)(param_2 + 0xb8);
  return (char)param_1[0x173];
}


