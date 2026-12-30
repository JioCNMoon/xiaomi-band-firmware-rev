// FUN_0c0ec610 @ 0xc0ec610  (thumb)

void FUN_0c0ec610(undefined4 param_1,int param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  int unaff_r4;
  int *piVar2;
  uint uVar3;
  undefined4 *unaff_r6;
  int *piVar4;
  undefined4 unaff_r7;
  undefined *puVar5;
  undefined1 *puVar6;
  
  uVar3 = (uint)*(ushort *)(param_3 + unaff_r4);
  *unaff_r6 = param_1;
  unaff_r6[1] = param_3;
  unaff_r6[2] = param_4;
  unaff_r6[3] = unaff_r4;
  unaff_r6[4] = unaff_r7;
  puVar6 = &stack0x00000140;
  puVar5 = &UNK_0c0ec98c;
  FUN_0c06b56e(0x200a095c);
  piVar2 = piRam200a093c;
  piVar4 = (int *)piRam200a093c[1];
  do {
    if (piVar2 == (int *)0x200a0938) {
LAB_0c0ec682:
      FUN_0c03cc28(0x200a095c);
      return;
    }
    if ((((char)piVar2[2] == '\v') && (piVar2[5] == param_3)) &&
       (iVar1 = FUN_0c06674e(piVar2[4],param_2 << 4,param_3,piVar2[5],puVar5,uVar3,puVar6),
       iVar1 == 0)) {
      iVar1 = *piVar2;
      *(int *)piVar2[1] = iVar1;
      *(int *)(iVar1 + 4) = piVar2[1];
      piVar2[1] = 0;
      *piVar2 = 0;
      event_track_app_event_stop(piVar2 + 2);
      FUN_0c070790(piVar2);
      goto LAB_0c0ec682;
    }
    piVar2 = piVar4;
    piVar4 = (int *)piVar4[1];
  } while( true );
}


