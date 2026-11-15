/* file_mmap_ @ 0xc651a28 */

void file_mmap_(undefined4 param_1,int param_2,int param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  uVar4 = uRam0c651a78;
  uVar3 = uRam0c651a74;
  uVar2 = uRam0c651a70;
  uVar1 = uRam0c651a6c;
  if ((param_2 == 0) && (param_3 != 0)) {
    if (*(char *)(param_3 + 8) != '\x02') {
      *puRam0c651a68 = 0;
      func_0x0c130d74(6,uVar3,uVar2,uVar1,param_4);
      return;
    }
    *puRam0c651a68 = 1;
    func_0x0c130d74(6,uVar4,uVar2,uVar1,param_4);
    return;
  }
  return;
}

