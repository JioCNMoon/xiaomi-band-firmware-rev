/* cE @ 0xc003cc0 */

undefined4 cE(undefined4 param_1,undefined4 param_2,int *param_3,int *param_4)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 *unaff_r7;
  undefined8 uVar5;
  
  while (uVar5 = func_0x0c029390(uRam0c003d04,param_2), iVar1 = iRam0c003d08,
        puVar3 = (undefined4 *)((ulonglong)uVar5 >> 0x20), iVar2 = (int)uVar5,
        *(char *)(iRam0c003d08 + iVar2 * 0x18) == '\0') {
    func_0x0c028c9c(0x10,uRam0c003d0c);
    param_2 = 0xe2;
    param_3 = piRam0c003d10;
  }
  if (iVar2 == 0) {
    if ((*(uint *)(iRam0c003d08 + 0x10) & 8) == 0) {
      iVar4 = 1;
    }
    else {
      iVar4 = 2;
    }
  }
  else {
    iVar4 = 1;
  }
  if (puVar3 != (undefined4 *)0x0) {
    *puVar3 = *(undefined4 *)(iVar2 * 0x18 + iRam0c003d08 + 8);
  }
  if (param_3 != (int *)0x0) {
    *param_3 = iVar4 << 0xf;
  }
  if (param_4 != (int *)0x0) {
    *param_4 = iVar4 << 0xc;
  }
  if (unaff_r7 != (undefined4 *)0x0) {
    *unaff_r7 = *(undefined4 *)(iVar2 * 0x18 + iVar1 + 0xc);
  }
  return 0;
}

