// FUN_0c6e00e0 @ 0xc6e00e0  (thumb)

char FUN_0c6e00e0(undefined4 *param_1)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  char cVar5;
  undefined2 *puVar6;
  
  iVar2 = iRam20109588;
  if (iRam20109588 != 0) {
    cVar5 = *(char *)(iRam20109588 + 0x17);
    if (cVar5 != '\0') {
      if (param_1 == (undefined4 *)0x0) {
        cVar5 = '\0';
      }
      else {
        uVar3 = *(undefined4 *)(iRam20109588 + 0xc);
        uVar4 = *(undefined4 *)(iRam20109588 + 0x10);
        puVar6 = (undefined2 *)(iRam20109588 + 0x14);
        *param_1 = *(undefined4 *)(iRam20109588 + 8);
        param_1[1] = uVar3;
        param_1[2] = uVar4;
        uVar1 = *(undefined1 *)(iVar2 + 0x16);
        *(undefined2 *)(param_1 + 3) = *puVar6;
        *(undefined1 *)((int)param_1 + 0xe) = uVar1;
      }
    }
    return cVar5;
  }
  return '\0';
}


