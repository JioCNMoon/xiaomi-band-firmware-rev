/* hba @ 0xc2bd540 */

undefined1 hba(undefined4 param_1,undefined4 param_2,uint param_3)

{
  undefined1 uVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  
  uVar3 = func_0x0c687334(param_3 >> 0xc);
  uVar3 = func_0x0c67df00((int)uVar3,(int)((ulonglong)uVar3 >> 0x20),uRam0c2bd588,uRam0c2bd58c);
  uVar2 = func_0x0c67db94((int)uVar3,(int)((ulonglong)uVar3 >> 0x20),0,uRam0c2bd57c);
  uVar3 = func_0x0c68535c(uVar2);
  uVar1 = func_0x0c67e4b0((int)uVar3,(int)((ulonglong)uVar3 >> 0x20));
  return uVar1;
}

