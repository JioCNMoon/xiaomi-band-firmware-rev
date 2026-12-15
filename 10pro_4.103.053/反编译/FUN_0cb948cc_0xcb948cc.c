// FUN_0cb948cc @ 0xcb948cc  (thumb)

void FUN_0cb948cc(int param_1,int param_2,int param_3,undefined4 param_4)

{
  byte bVar1;
  undefined2 uVar2;
  int *piVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  uint uVar6;
  undefined4 unaff_r6;
  undefined4 unaff_r7;
  undefined4 unaff_r8;
  undefined4 unaff_r9;
  undefined4 in_lr;
  
  iVar4 = *piRam2014fa64;
  piVar3 = (int *)FUN_0cb5fdb4(0xc);
  FUN_0cb5fdd0(iVar4 + 0x28,piVar3);
  *(undefined2 *)((int)piVar3 + 6) = *(undefined2 *)(param_2 + 6);
  uVar2 = *(undefined2 *)(param_3 + 2);
  *piVar3 = param_1;
  *(undefined2 *)(piVar3 + 1) = uVar2;
  *(undefined1 *)((int)piVar3 + 10) = 1;
  *(undefined1 *)(piVar3 + 2) = *(undefined1 *)(param_1 + (uint)*(ushort *)(param_1 + 2) + 4);
  if (*(char *)(param_3 + 9) != '\x03') {
    return;
  }
  uVar6 = 0;
  puVar5 = *(undefined4 **)(*piRam2014fa64 + 0x28);
  do {
    if (puVar5 == (undefined4 *)0x0) {
      return;
    }
    while (*(short *)(puVar5 + 1) != *(short *)(param_3 + 2)) {
      puVar5 = (undefined4 *)puVar5[-1];
      if (puVar5 == (undefined4 *)0x0) {
        return;
      }
    }
    bVar1 = *(byte *)(puVar5 + 2);
    if ((int)((uint)*(byte *)((int)puVar5 + 10) << 0x1f) < 0) {
      if (bVar1 == 0x1d) {
        if ((int)(uVar6 << 0x18) < 0) goto LAB_0cb94070;
        uVar6 = uVar6 | 0x80;
      }
      else if (bVar1 < 0x1e) {
        if (bVar1 != 0x1b) {
          if ((int)(uVar6 << 0x19) < 0) goto LAB_0cb94070;
          if (bVar1 == 2) {
            uVar6 = 0xc0;
          }
          else {
            if (1 < bVar1) goto LAB_0cb9409e;
LAB_0cb940a2:
            uVar6 = uVar6 | 0x40;
          }
        }
      }
      else if ((bVar1 & 0x7f) == 0x52) {
        if (bVar1 != 0x52) {
LAB_0cb940fe:
          if (bVar1 != 0xd2) {
            uVar6 = uVar6 | 0x40;
          }
        }
      }
      else if (bVar1 != 0x23) {
        if ((int)(uVar6 << 0x19) < 0) goto LAB_0cb94070;
        if (bVar1 != 0x52) {
LAB_0cb9409e:
          if (bVar1 < 0x53) goto LAB_0cb940a2;
          goto LAB_0cb940fe;
        }
      }
      FUN_0cb93c7c(param_3,*puVar5);
      *(undefined1 *)((int)puVar5 + 9) = *(undefined1 *)(param_3 + 7);
      *(byte *)((int)puVar5 + 10) = *(byte *)((int)puVar5 + 10) & 0xfe;
      FUN_0cb604e0(puVar5,puVar5,30000,1,&UNK_0cb94c29,0x2cd74c00,param_4,unaff_r4,unaff_r5,unaff_r6
                   ,unaff_r7,unaff_r8,unaff_r9,in_lr);
    }
    else if (bVar1 == 0x1d) {
      uVar6 = uVar6 | 0x80;
    }
    else if (bVar1 < 0x1e) {
      if (bVar1 == 2) {
        uVar6 = 0xc0;
      }
      else if (bVar1 != 0x1b) goto LAB_0cb940da;
    }
    else if (((bVar1 & 0x7f) != 0x52) && (bVar1 != 0x23)) {
LAB_0cb940da:
      uVar6 = uVar6 | 0x40;
    }
LAB_0cb94070:
    puVar5 = (undefined4 *)puVar5[-1];
  } while( true );
}


