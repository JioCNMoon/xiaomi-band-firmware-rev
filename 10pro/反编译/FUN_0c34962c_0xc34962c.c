// FUN_0c34962c @ 0xc34962c  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_0c34962c(void)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  ushort uVar4;
  int unaff_r4;
  int unaff_r7;
  
  FUN_0c346c9c();
  if ((int)((uint)*(byte *)(unaff_r7 + 8) << 0x1f) < 0) {
    *(undefined1 *)(unaff_r7 + 7) = 0;
    FUN_0c34694c();
    FUN_0c346ad8();
    uVar4 = *(byte *)(unaff_r7 + 0x14) & 0x7f;
    if ((int)((uint)*(byte *)(unaff_r7 + 0x14) << 0x19) < 0) {
      uVar4 = uVar4 - 0x80;
    }
    *(ushort *)(unaff_r4 + 0x1c8) = uVar4;
    FUN_0c346c9c();
    *(byte *)(unaff_r7 + 8) = *(byte *)(unaff_r7 + 8) & 0xfc | 3;
    FUN_0c34694c();
    puVar1 = *(undefined4 **)(*(undefined1 **)(unaff_r4 + 0x150) + 0x14);
    iVar2 = (**(code **)*puVar1)(puVar1,**(undefined1 **)(unaff_r4 + 0x150),2);
    if (-1 < iVar2) {
      piVar3 = *(int **)(*(undefined1 **)(unaff_r4 + 0x150) + 0x14);
      iVar2 = (**(code **)(*piVar3 + 0x14))
                        (piVar3,**(undefined1 **)(unaff_r4 + 0x150),_FUN_0c3497b0);
      if (iVar2 == 0) {
        FUN_0c130d20(6,0x2cb6d1c0,0xfffffffb);
        iVar2 = -5;
      }
      else {
        piVar3 = *(int **)(*(undefined1 **)(unaff_r4 + 0x150) + 0x14);
        iVar2 = (**(code **)(*piVar3 + 4))(piVar3,**(undefined1 **)(unaff_r4 + 0x150),2,0);
        if ((-1 < iVar2) && (iVar2 = FUN_0c0e9c78(), -1 < iVar2)) {
          iVar2 = FUN_0c0e9c78(unaff_r4 + 0x70);
          if (iVar2 < 0) {
            FUN_0c0e9cfc();
          }
          else {
            iVar2 = FUN_0c0e9c78(unaff_r4 + 0xe0);
            if (-1 < iVar2) {
              FUN_0c130d20(6,0x2cb6d1dc);
              return iVar2;
            }
            FUN_0c0e9cfc();
            FUN_0c0e9cfc(unaff_r4 + 0x70);
          }
        }
        piVar3 = *(int **)(*(int *)(unaff_r4 + 0x150) + 0x14);
        (**(code **)(*piVar3 + 0x18))(piVar3,_FUN_0c3497b0);
      }
    }
  }
  else {
    FUN_0c130d20(4,0x2cb6d1a4,0x2cd08f94,0xfffffff7);
    iVar2 = -9;
  }
  aod_alarm_cb();
  return iVar2;
}


