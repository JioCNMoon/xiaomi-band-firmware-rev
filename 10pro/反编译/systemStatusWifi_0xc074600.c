// systemStatusWifi @ 0xc074600  (FUN_0c3a2658)

undefined4 systemStatusWifi(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  code *pcVar2;
  int iVar3;
  
  if (sRam200f7714 != 0) {
    iVar3 = mibeacon_get_seqnum(1,param_1,param_2,sRam200f7714,param_1,param_2);
    if (iVar3 == 0) {
      func_0x0c0c8010(0x43,0x2cccc456,0x2ccd4221,0x2a6,1);
    }
    else {
      func_0x0c0c7d08(0xa0);
      func_0x0c0c7780(0x200f7724);
    }
    pcVar2 = pcRam200f771c;
    uVar1 = uRam200f7710;
    iVar3 = func_0x0c074284(1,uRam200f7710,uRam200f7716);
    if ((iVar3 != 0) && (pcVar2 != (code *)0x0)) {
      (*pcVar2)(uVar1,iVar3);
    }
  }
  return 0;
}


