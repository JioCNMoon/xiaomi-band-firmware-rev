// FUN_0c64a178 @ 0xc64a178  (thumb)

undefined4 FUN_0c64a178(undefined4 param_1,undefined4 param_2,uint param_3)

{
  ushort uVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  int *unaff_r4;
  int *unaff_r5;
  int *unaff_r6;
  int unaff_r7;
  undefined1 unaff_r9;
  undefined1 unaff_r11;
  
  do {
    if (param_3 == *(byte *)(unaff_r7 + 6)) {
      unaff_r6 = unaff_r4;
    }
    do {
      unaff_r4 = (int *)unaff_r4[1];
      if (unaff_r4 == unaff_r5) {
        if (unaff_r6 == (int *)0x0) {
          piVar2 = (int *)async_complete_screen_state_change(0x80,1);
          if (piVar2 == (int *)0x0) {
            FUN_0c124180(0x2cc13f5c,0xb0,0);
          }
          else {
            FUN_0c2e9048(piVar2 + 2);
            FUN_0c2e9048((int)piVar2 + 0xe);
            *(undefined1 *)((int)piVar2 + 0x5a) = unaff_r9;
            uVar1 = uRam200df3f8;
            *(undefined1 *)(piVar2 + 0x19) = unaff_r11;
            uRam200df3f8 = uRam200df3f8 + 1;
            if (0xfff0 < uRam200df3f8) {
              uRam200df3f8 = 1;
            }
            *(ushort *)(piVar2 + 0x15) = uVar1;
            *(undefined2 *)(piVar2 + 0x16) = 0x17;
            piVar2[0x18] = -1;
            FUN_0c141fe0(4,piVar2 + 0x1c);
            iVar3 = async_complete_screen_state_change(0x90,1);
            piVar2[0x1a] = iVar3;
            if (iVar3 != 0) {
              uVar4 = FUN_0c641480();
              FUN_0c223994(uVar4,piVar2[0x1a]);
              iVar3 = *unaff_r5;
              *piVar2 = iVar3;
              piVar2[1] = (int)unaff_r5;
              *(int **)(iVar3 + 4) = piVar2;
              *unaff_r5 = (int)piVar2;
              FUN_0c2e8f98();
              for (piVar2 = (int *)unaff_r5[1]; piVar2 != unaff_r5; piVar2 = (int *)piVar2[1]) {
              }
              FUN_0c130d20(6,0x2cc13f90,0x2cb9da58,0x2cd4a730);
              FUN_0c2e8f98();
              FUN_0c130d20(6,0x2cc13fd0,0x2cb9da58,0x2cd4a730);
              return 1;
            }
          }
          aod_alarm_cb(piVar2);
        }
        return 0;
      }
      iVar3 = FUN_0c2e8f5c(unaff_r4 + 2);
    } while (iVar3 != 0);
    param_3 = (uint)*(byte *)((int)unaff_r4 + 0x5a);
  } while( true );
}


