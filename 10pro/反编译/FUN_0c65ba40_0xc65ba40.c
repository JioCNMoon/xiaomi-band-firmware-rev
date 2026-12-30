// FUN_0c65ba40 @ 0xc65ba40  (thumb)

int FUN_0c65ba40(undefined4 param_1,undefined1 *param_2,int param_3,undefined2 *param_4)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  undefined1 unaff_r4;
  int unaff_r5;
  int unaff_r7;
  byte *pbVar4;
  byte *pbVar5;
  undefined4 in_cr4;
  undefined4 in_cr12;
  ushort uStack_28;
  ushort uStack_26;
  int iStack_24;
  
  *(undefined1 *)(unaff_r7 + 0x1c) = unaff_r4;
  coprocessor_moveto(0xc,0,6,param_3,in_cr12,in_cr4);
  bVar1 = *(byte *)(unaff_r5 + 0xe);
  pbVar4 = *(byte **)(param_3 + 4);
  iStack_24 = 0;
  uStack_28 = 0;
  uStack_26 = 0;
  if (pbVar4[5] == 0x60) {
    pbVar5 = pbVar4 + 5;
    iVar3 = FUN_0c65c208(pbVar5,*(undefined2 *)(param_3 + 2),0x41,&uStack_28,&uStack_26);
    if ((uint)uStack_28 + (uint)uStack_26 != (uint)*(ushort *)(param_3 + 2)) goto LAB_0c65ba6c;
    if (iVar3 == 0) {
      bVar2 = *(byte *)(param_3 + 10);
      pbVar4[2] = 0;
      *pbVar4 = bVar2 | 0x80;
      pbVar4[1] = 0xa0;
      pbVar4[3] = 0;
      pbVar4[4] = (byte)uStack_26;
      FUN_0c660ca8(pbVar5,pbVar5 + uStack_28);
      iVar3 = (**(code **)(bVar1 + 8))
                        (pbVar4,uStack_26 + 5,*(undefined4 *)(param_4 + 2),*param_4,&iStack_24,
                         120000);
      if ((iVar3 == 1) || (iStack_24 != 0)) {
        if ((*(char *)(*(int *)(param_4 + 2) + iStack_24 + -2) == -0x70) &&
           (*(char *)(*(int *)(param_4 + 2) + iStack_24 + -1) == '\0')) {
          FUN_0c130d20(7,0x2cc17c0c);
          *param_4 = (short)iStack_24;
          iVar3 = 0;
          goto LAB_0c65ba82;
        }
        *param_4 = (short)iStack_24;
      }
      else {
        FUN_0c130d20(3,0x2cc17ba8,0x2cd4fdf8);
        *param_4 = (short)iStack_24;
      }
    }
    else {
      **(undefined1 **)(param_4 + 2) = 0x69;
      *(undefined1 *)(*(int *)(param_4 + 2) + 1) = 0x87;
      *param_4 = 2;
      if (iVar3 != 3) goto LAB_0c65ba82;
    }
  }
  else {
LAB_0c65ba6c:
    **(undefined1 **)(param_4 + 2) = 0x69;
    *(undefined1 *)(*(int *)(param_4 + 2) + 1) = 0x87;
    *param_4 = 2;
  }
  iVar3 = 3;
  *param_2 = 8;
LAB_0c65ba82:
  uRam200e0920 = (char)iVar3;
  return iVar3;
}


