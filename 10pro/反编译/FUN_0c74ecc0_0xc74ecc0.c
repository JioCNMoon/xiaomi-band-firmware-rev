// FUN_0c74ecc0 @ 0xc74ecc0  (thumb)

void FUN_0c74ecc0(undefined4 param_1,undefined4 param_2,int param_3)

{
  ushort uVar1;
  uint *puVar2;
  uint uVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined1 auStack_1c [4];
  
  puVar2 = *(uint **)(*piRam2013c118 + 0x20);
  do {
    if (puVar2 == (uint *)0x0) {
      FUN_0c72a0f0(0x2cc8130c);
LAB_0c74ed48:
      if (param_3 != 0) {
        status_init(param_3 + -8);
      }
      return;
    }
    uVar3 = *puVar2;
    if ((uVar3 & 0xff00) == 0x500) {
      if ((uVar3 & 0xf000000) == 0x5000000) {
        handle_sport_request();
      }
      else if ((*(uint *)puVar2[4] & 1) == 0) {
        update_train_info_bak(puVar2[7]);
        status_init();
        auStack_1c[0] = 0;
        iVar4 = iRam00000000;
        if (piRam2013c118 != (int *)0x0) {
          puVar5 = *(undefined4 **)(*piRam2013c118 + 0x18);
          iVar4 = *piRam2013c118;
          if (puVar5 != (undefined4 *)0x0) {
            do {
              if (puVar5[1] - 1 < 0xfffffffe) {
                puVar5 = (undefined4 *)puVar5[-2];
              }
              else {
                (*(code *)puVar5[2])(*puVar5,0,auStack_1c,1);
                puVar5 = (undefined4 *)puVar5[-2];
              }
            } while (puVar5 != (undefined4 *)0x0);
            iVar4 = *piRam2013c118;
          }
        }
        uVar1 = *(ushort *)(iVar4 + 0x48);
        uVar3 = uVar1 & 0x100;
        if ((uVar1 & 0x100) == 0) {
          FUN_0c739804(uVar3,uVar3,uVar3);
          FUN_0c74e048(0x103);
        }
        else {
          if (-1 < (int)((uint)uVar1 << 0x16)) {
            FUN_0c739804(1,1,2);
          }
          FUN_0c74e048(0x103);
        }
      }
      else {
        FUN_0c73e5c4(puVar2,uVar3 & 0xff);
      }
      goto LAB_0c74ed48;
    }
    puVar2 = (uint *)puVar2[-2];
  } while( true );
}


