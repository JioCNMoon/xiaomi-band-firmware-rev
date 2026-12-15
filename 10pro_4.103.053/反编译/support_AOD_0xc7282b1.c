// support_AOD @ 0xc7282b1  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void support_AOD(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  
  uVar1 = _DAT_0c72831c;
  func_0x0c727e90();
  func_0x0ca4ef40(6,0,_DAT_0c728324,_DAT_0c728320,uVar1);
  puVar2 = (undefined4 *)func_0x0c597408(param_1);
  (**(code **)(puVar2[0xc] + 0x40))(puVar2[0xc],*(undefined4 *)(_DAT_0c728328 + puVar2[10] * 8));
  func_0x0c596cf0(*puVar2,1);
  func_0x0c596cf0(puVar2[1],1);
  func_0x0c596cf0(puVar2[2],1);
  func_0x0c596cf0(puVar2[3],1);
  func_0x0c5964b8(puVar2[6],1);
  func_0x0c596470(puVar2[0xb]);
                    /* WARNING: Could not recover jumptable at 0x0c596148. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*_DAT_0c59614c)(puVar2[0xb]);
  return;
}


