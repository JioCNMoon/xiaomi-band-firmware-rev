// FUN_0c9a9834 @ 0xc9a9834  (thumb)

void FUN_0c9a9834(void)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  
  uVar1 = uRam2011f18c;
  if (bRam2011f35b != 1) {
    FUN_0c9ab0fc(0x2011f320);
    uRam2011f2cc = 0;
    bRam2011f35b = bRam2011f35b + 1;
    uVar1 = uRam2011f18c;
    if (bRam2011f35b != 0) {
      iVar2 = FUN_0c99ce64(0x2011f2d0);
      if (iVar2 != 0) {
        iVar3 = *(ushort *)(iVar2 + 4) + 8;
        uRam2011f2c0 = *(ushort *)(iVar2 + iVar3);
        iVar3 = iVar2 + iVar3;
        cRam2011f2c8 = *(char *)(iVar3 + 2);
        if (iRam2011f2c4 != 0) {
          FUN_0c99cc54();
          iRam2011f2c4 = 0;
        }
        if (cRam2011f2c8 != '\0') {
          iRam2011f2c4 = FUN_0c99c990(cRam2011f2c8);
          func_0x0cbbb388(iRam2011f2c4,iVar3 + 3,cRam2011f2c8);
        }
        if (*(short *)(iVar2 + 6) == 1) {
          uRam2011f2cc = *(undefined4 *)(iVar2 + 8);
        }
        else if (*(short *)(iVar2 + 6) == 2) {
          uRam2011f2cc = *(undefined4 *)(iVar2 + 8);
          uRam2011f3a4 = uRam2011f2c0 & 0x3f0f;
          uRam2011f248 = 1;
        }
        bRam2011f35b = bRam2011f35b - 1;
        (**(code **)(iRam2011f360 + 0x18))
                  (*(undefined2 *)(iVar2 + 2),*(ushort *)(iVar2 + 4) + 8 + iVar2);
        FUN_0c99cc54(iVar2);
        FUN_0c9ab0dc(0x2011f320,0,uRam2011f358);
      }
      uVar1 = uRam2011f18c;
      if (bRam2011f35b == 1) {
        if ((int)((uint)uRam2011f18c << 0x1b) < 0) {
          if ((uRam2011f18c & 0x40) == 0) {
            uVar1 = uRam2011f18c & 0xffef;
            if ((int)((uint)uRam2011f18c << 0x18) < 0) {
              uVar1 = uRam2011f18c & 0xff6f | 0x20;
              bRam2011f35b = (byte)uRam2011f18c & 0x40;
            }
          }
          else {
            uRam2011f18c = uRam2011f18c & 0xffef;
            iVar2 = (**(code **)(iRam2011f360 + 0x20))();
            if (iVar2 == 0) {
              uRam2011f18c = uRam2011f18c & 0xffbf;
              FUN_0c9a81fc(*puRam2011f264,puRam2011f264 + 1);
              if (puRam2011f268 != (undefined1 *)0x0) {
                FUN_0c99cc54();
              }
              puRam2011f268 = puRam2011f264;
              puRam2011f264 = (undefined1 *)0x0;
              uVar1 = uRam2011f18c;
            }
            else {
              bRam2011f35b = 0;
              uVar1 = uRam2011f18c | 0x20;
            }
          }
        }
      }
    }
  }
  uRam2011f18c = uVar1;
  return;
}


