// FUN_0c65ba4c @ 0xc65ba4c  (thumb)

int FUN_0c65ba4c(int param_1,undefined1 *param_2,int param_3,undefined2 *param_4)

{
  byte bVar1;
  int iVar2;
  byte *pbVar3;
  byte *pbVar4;
  ushort uStack_28;
  ushort uStack_26;
  int iStack_24;
  
  pbVar3 = *(byte **)(param_3 + 4);
  iStack_24 = 0;
  uStack_28 = 0;
  uStack_26 = 0;
  if (pbVar3[5] == 0x60) {
    pbVar4 = pbVar3 + 5;
    iVar2 = FUN_0c65c208(pbVar4,*(undefined2 *)(param_3 + 2),0x41,&uStack_28,&uStack_26);
    if ((uint)uStack_28 + (uint)uStack_26 != (uint)*(ushort *)(param_3 + 2)) goto LAB_0c65ba6c;
    if (iVar2 == 0) {
      bVar1 = *(byte *)(param_3 + 10);
      pbVar3[2] = 0;
      *pbVar3 = bVar1 | 0x80;
      pbVar3[1] = 0xa0;
      pbVar3[3] = 0;
      pbVar3[4] = (byte)uStack_26;
      FUN_0c660ca8(pbVar4,pbVar4 + uStack_28);
      iVar2 = (**(code **)(param_1 + 8))
                        (pbVar3,uStack_26 + 5,*(undefined4 *)(param_4 + 2),*param_4,&iStack_24,
                         120000);
      if ((iVar2 == 1) || (iStack_24 != 0)) {
        if ((*(char *)(*(int *)(param_4 + 2) + iStack_24 + -2) == -0x70) &&
           (*(char *)(*(int *)(param_4 + 2) + iStack_24 + -1) == '\0')) {
          FUN_0c130d20(7,0x2cc17c0c);
          *param_4 = (short)iStack_24;
          iVar2 = 0;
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
      if (iVar2 != 3) goto LAB_0c65ba82;
    }
  }
  else {
LAB_0c65ba6c:
    **(undefined1 **)(param_4 + 2) = 0x69;
    *(undefined1 *)(*(int *)(param_4 + 2) + 1) = 0x87;
    *param_4 = 2;
  }
  iVar2 = 3;
  *param_2 = 8;
LAB_0c65ba82:
  uRam200e0920 = (char)iVar2;
  return iVar2;
}


