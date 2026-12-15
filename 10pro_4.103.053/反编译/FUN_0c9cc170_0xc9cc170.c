// FUN_0c9cc170 @ 0xc9cc170  (thumb)

void FUN_0c9cc170(int param_1,uint param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = param_3 * (param_2 / 1000);
  if (0x1e0 < iVar1) {
    FUN_0ca4ef40(1,0,0x2ce13ff6,0x2ce1d005,0x86,param_2,param_3,param_4);
    func_0x0cbbadf0(0,0x2ce14020,0x2ce1d005,0x87,iVar1 * 2,0x3c0);
    FUN_0ca3dfe4(0x2ce1d2ed,0x87,0x2ce15701);
    do {
                    /* WARNING: Do nothing block with infinite loop */
    } while( true );
  }
  if (((param_1 == 1) && (param_3 != 5)) &&
     ((uVar2 = param_3 - 10U & 0xff, 0x1e < uVar2 || (-1 < (int)((0x40000401U >> uVar2) << 0x1f)))))
  {
    FUN_0ca4ef40(1,0,0x2ce14044,0x2ce1d005,0x95,param_3,param_3,param_4);
    func_0x0cbbadf0(0,0x2ce14075,0x2ce1d005,0x96);
    FUN_0ca3dfe4(0x2ce1d2ed,0x96,0x2ce15701);
    do {
                    /* WARNING: Do nothing block with infinite loop */
    } while( true );
  }
  return;
}


