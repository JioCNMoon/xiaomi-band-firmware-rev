/* car_ctrl_offline_reminder @ 0xca3163c */

/* WARNING: Control flow encountered bad instruction data */

void car_ctrl_offline_reminder(int param_1,undefined2 *param_2,int param_3)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  int unaff_r7;
  
  *param_2 = (short)param_1;
  *(short *)(param_3 + 4) = (short)unaff_r7;
  iVar3 = *(int *)(*(byte *)(param_1 + 0x1e) + 8);
  bVar1 = *(byte *)(unaff_r7 + 0x1f);
  *(undefined2 *)(*(byte *)(iVar3 + 0x1e) + 4) = 0;
  bVar1 = *(byte *)((uint)bVar1 * 0x4000000 + 0x1f);
  *(undefined2 *)(*(byte *)(iVar3 + 0x1e) + 4) = 0;
  *(undefined2 *)(*(byte *)(iVar3 + 0x1e) + 4) = 0;
  *(undefined2 *)(*(byte *)((short)param_2 + 0x1e) + 4) = 0;
  iVar3 = *(int *)(iRam00000004 + 8);
  bVar2 = *(byte *)(iVar3 + 0x1e);
  param_2[0x10] = (ushort)bVar1 << 10;
  *(undefined2 *)(bVar2 + 4) = 0;
  *(undefined2 *)(*(byte *)(iVar3 + 0x1e) + 4) = 0;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

