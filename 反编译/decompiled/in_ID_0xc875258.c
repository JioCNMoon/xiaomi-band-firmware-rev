/* in_ID @ 0xc875258 */

void in_ID(undefined4 param_1,uint param_2)

{
  uint *unaff_r4;
  int iVar1;
  int unaff_r5;
  int unaff_r6;
  undefined4 *puVar2;
  undefined4 *unaff_r8;
  undefined4 *unaff_r9;
  
  do {
    func_0x0c6888b8(param_1,param_2);
    do {
      func_0x0c6888b8(unaff_r5,0x58);
      puVar2 = unaff_r8;
      do {
        unaff_r8 = unaff_r9;
        if ((int)((uint)(byte)unaff_r4[3] << 0x1f) < 0) {
          func_0x0c6888b8(unaff_r4[5],unaff_r4[3] & 0xfffffffe);
        }
        if ((int)((uint)(byte)*unaff_r4 << 0x1f) < 0) {
          func_0x0c6888b8(unaff_r4[2],*unaff_r4 & 0xfffffffe);
          func_0x0c6888b8(puVar2,0x60);
        }
        else {
          func_0x0c6888b8(puVar2,0x60);
        }
        if (unaff_r8 == (undefined4 *)0x0) {
          iVar1 = *(int *)(unaff_r6 + 0xac);
          *(undefined4 *)(unaff_r6 + 0xac) = 0;
          if (iVar1 != 0) {
            func_0x0c6888b8(iVar1,*(int *)(unaff_r6 + 0xb0) << 2);
          }
          iVar1 = *(int *)(unaff_r6 + 0xa4);
          if (iVar1 != 0) {
            if ((int)((uint)*(byte *)(iVar1 + 0x34) << 0x1f) < 0) {
              func_0x0c6888b8(*(undefined4 *)(iVar1 + 0x3c),*(uint *)(iVar1 + 0x34) & 0xfffffffe);
            }
            func_0x0c6888b8(iVar1,0x58);
          }
          iVar1 = *(int *)(unaff_r6 + 0xa8);
          if (iVar1 != 0) {
            if ((int)((uint)*(byte *)(iVar1 + 0x34) << 0x1f) < 0) {
              func_0x0c6888b8(*(undefined4 *)(iVar1 + 0x3c),*(uint *)(iVar1 + 0x34) & 0xfffffffe);
            }
            func_0x0c6888b8(iVar1,0x58);
          }
          if ((int)((uint)*(byte *)(unaff_r6 + 0x60) << 0x1f) < 0) {
            func_0x0c6888b8(*(undefined4 *)(unaff_r6 + 0x68),*(uint *)(unaff_r6 + 0x60) & 0xfffffffe
                           );
            return;
          }
          return;
        }
        unaff_r4 = unaff_r8 + 2;
        unaff_r9 = (undefined4 *)*unaff_r8;
        iVar1 = unaff_r8[0x16];
        if (iVar1 != 0) {
          if ((int)((uint)*(byte *)(iVar1 + 0x34) << 0x1f) < 0) {
            func_0x0c6888b8(*(undefined4 *)(iVar1 + 0x3c),*(uint *)(iVar1 + 0x34) & 0xfffffffe);
          }
          func_0x0c6888b8(iVar1,0x58);
        }
        unaff_r5 = unaff_r8[0x17];
        puVar2 = unaff_r8;
      } while (unaff_r5 == 0);
    } while (-1 < (int)((uint)*(byte *)(unaff_r5 + 0x34) << 0x1f));
    param_1 = *(undefined4 *)(unaff_r5 + 0x3c);
    param_2 = *(uint *)(unaff_r5 + 0x34) & 0xfffffffe;
  } while( true );
}

