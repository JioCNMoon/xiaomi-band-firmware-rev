//  @ 0xc42ac18  (thumb)

void FUN_0c42ac18(undefined4 param_1,int param_2,undefined4 *param_3,undefined4 *param_4,
                 undefined4 *param_5)

{
  undefined4 uVar1;
  uint uVar2;
  undefined4 *puVar3;
  
  uVar2 = 0;
  do {
    uVar1 = func_0x0c268ed0(param_1);
    func_0x0c1baf58(uVar1,0x144,0x50);
    func_0x0c1c309a(uVar1,0x32,0);
    func_0x0c1bafe2(uVar1,2,0,param_2);
    param_2 = (int)(short)((short)param_2 + 0x58);
    puVar3 = param_3;
    if ((uVar2 != 0) && (puVar3 = param_4, (uVar2 & 0xff) != 1)) {
      puVar3 = param_5;
    }
    if (puVar3[3] != 0) {
      func_0x0c3bdb30(uVar1,puVar3[3] | 0xff000000);
    }
    func_0x0c3bdb78(uVar1,0x2c64bb12,*puVar3);
    uVar2 = uVar2 + 1;
    func_0x0c1c1158(uVar1,puVar3[1],4,puVar3[2]);
  } while (uVar2 != 3);
  return;
}


