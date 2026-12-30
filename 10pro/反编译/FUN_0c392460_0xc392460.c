// FUN_0c392460 @ 0xc392460  (thumb)

undefined1 FUN_0c392460(int *param_1,char param_2,undefined4 param_3,char param_4)

{
  char cVar1;
  int iVar2;
  int *unaff_r4;
  int unaff_r5;
  int *piVar3;
  undefined1 in_r12;
  undefined1 uStack00000007;
  
  cVar1 = (char)param_1[0x172];
  *(char *)((int)param_1 + 0x5b9) = param_4 + param_2;
  *(undefined1 *)(param_1 + 0x172) = in_r12;
  if (cVar1 == '\x01') {
    piVar3 = param_1 + 0x60;
    uStack00000007 =
         *(undefined1 *)(*(int *)((int)piVar3 + *(int *)(param_1[0x60] + -0xc) + 0x118) + 7);
    FUN_0c36741c((int)unaff_r4 + *(int *)(*param_1 + -0xc) + 0x30,&stack0x00000007);
    FUN_0c36741c((int)unaff_r4 + *(int *)(*unaff_r4 + -0xc) + 0x30,
                 *(int *)((int)piVar3 + *(int *)(unaff_r4[0x60] + -0xc) + 0xc0) + 1,
                 *(ushort *)((int)piVar3 + *(int *)(unaff_r4[0x60] + -0xc) + 0x96) - 1);
    LE_Transmit_Power_Reporting(piVar3);
    return (char)unaff_r4[0x173];
  }
  if (cVar1 != '\x02') {
    if (cVar1 == '\0') {
      uStack00000007 =
           *(undefined1 *)(*(int *)((int)unaff_r4 + *(int *)(*param_1 + -0xc) + 0x118) + 7);
      FUN_0c36741c((int)unaff_r4 + *(int *)(*param_1 + -0xc) + 0x30,&stack0x00000007,1);
      iVar2 = *(int *)(*unaff_r4 + -0xc);
      FUN_0c36741c((int)unaff_r4 + iVar2 + 0x30,*(int *)((int)unaff_r4 + iVar2 + 0xc0) + 1,
                   *(ushort *)((int)unaff_r4 + iVar2 + 0x96) - 1);
      Write_Hold_Mode_Activity();
      return (char)unaff_r4[0x173];
    }
    return 1;
  }
  piVar3 = param_1 + 0x92;
  uStack00000007 =
       *(undefined1 *)(*(int *)((int)piVar3 + *(int *)(param_1[0x92] + -0xc) + 0x118) + 7);
  FUN_0c36741c((int)unaff_r4 + *(int *)(*param_1 + -0xc) + 0x30,&stack0x00000007,1);
  FUN_0c36741c((int)unaff_r4 + *(int *)(*unaff_r4 + -0xc) + 0x30,
               *(int *)((int)piVar3 + *(int *)(unaff_r4[0x92] + -0xc) + 0xc0) + 1,
               *(ushort *)((int)piVar3 + *(int *)(unaff_r4[0x92] + -0xc) + 0x96) - 1);
  FUN_0c387c14(piVar3);
  *(short *)(unaff_r4 + 0x16c) = (short)*(undefined4 *)(unaff_r5 + 0xb8);
  return (char)unaff_r4[0x173];
}


