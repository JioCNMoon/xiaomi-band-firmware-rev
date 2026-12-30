// FUN_0c74447c @ 0xc74447c  (thumb)

void FUN_0c74447c(undefined4 *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  short sVar3;
  ushort uVar4;
  uint unaff_r5;
  int *unaff_r6;
  uint unaff_r9;
  uint unaff_r10;
  int unaff_r11;
  
  do {
    status_init(param_1);
    do {
      unaff_r5 = unaff_r5 - 1 & 0xffff;
      if (unaff_r5 == unaff_r9) {
        if (((char)unaff_r6[0x18] == '\x01') && (unaff_r11 == 1)) {
          if (*(ushort *)((int)unaff_r6 + 0x4a) == unaff_r10) {
            uVar4 = *(ushort *)(unaff_r6 + 0x10);
            if ((uint)*(ushort *)((int)unaff_r6 + 0x42) << 1 <= (uint)uVar4) {
              uVar4 = (ushort)((*(ushort *)((int)unaff_r6 + 0x42) & 0x7fff) << 1);
            }
          }
          else {
            uVar4 = 99;
          }
          *(ushort *)((int)unaff_r6 + 0x42) = uVar4;
          FUN_0c72b33c(unaff_r6 + 3);
          if ((short)unaff_r6[0x16] == 0) {
            *(undefined1 *)(unaff_r6 + 0x18) = 0;
            goto LAB_0c7444de;
          }
          puVar1 = (undefined4 *)ctrl_data_init(4);
          *puVar1 = unaff_r6;
          sVar3 = *(short *)((int)unaff_r6 + 0x42);
          if (((sVar3 != 99) && (*unaff_r6 != 0)) &&
             (*(ushort *)(unaff_r6 + 0x16) < *(ushort *)((int)unaff_r6 + 0x36))) {
            sVar3 = (short)unaff_r6[0x10];
          }
          *(short *)((int)unaff_r6 + 0x3a) = sVar3;
          iVar2 = FUN_0c72b410(unaff_r6[2],uRam2013bdbc,sVar3,0);
          sVar3 = (short)unaff_r6[0x16];
          unaff_r6[2] = iVar2;
          *(undefined1 *)(unaff_r6 + 0x18) = 0;
        }
        else {
          sVar3 = (short)unaff_r6[0x16];
        }
        if (sVar3 != 0) {
          return;
        }
LAB_0c7444de:
        FUN_0c72b33c(unaff_r6 + 2);
        return;
      }
      param_1 = (undefined4 *)FUN_0c72aee8();
    } while (param_1 == (undefined4 *)0x0);
    if (-1 < (int)((uint)*(byte *)((int)param_1 + 10) << 0x1f)) {
      status_init(*param_1);
    }
    param_1 = param_1 + -1;
  } while( true );
}


