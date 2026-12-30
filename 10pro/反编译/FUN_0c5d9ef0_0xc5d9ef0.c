// FUN_0c5d9ef0 @ 0xc5d9ef0  (thumb)

void FUN_0c5d9ef0(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  int iVar4;
  int iVar5;
  
  func_0x0c4c8db0(0x20122cdc,param_3,0x220,param_4,param_4);
  *(undefined4 *)(param_2 + 0x18) = 0x20122cb4;
  *(undefined4 *)(param_1 + 0x3c) = 0x20122cb4;
  uRam20122cc0 = 0;
  uRam20122cc4 = 3;
  iRam20122cb4 = param_1;
  iRam20122cb8 = param_2;
  uRam20122cc8 = param_3;
  iVar4 = FUN_0c5d6c14();
  if (iVar4 == 0) {
    uRam20122cd8 = FUN_0c9f6878(0x2ccbaa1c);
    uRam20122cd4 = FUN_0c5d7208(&UNK_0c699e35,0);
    uRam20122cd0 = FUN_0c9f6aa8(0x2ccbaa1c,0x20122cdc,&UNK_0c69a061,0);
    if ((((cRam20122ddf == '\0') && (iVar4 = FUN_0c5d9720(), iVar4 == 0)) &&
        ((iRam20122cdc != 0x61636f6c ||
         (((iRam20122ce0 != 0x65645f6c || (iRam20122ce4 != 0x65636976)) ||
          (iRam20122ce8 != 0x64695f)))))) &&
       ((iVar4 = FUN_0c5d6c14(), iVar4 == 0 &&
        (iVar5 = FUN_0c5d6c14(), cVar1 = cRam20122ddf, iVar4 = iRam20122cb8, iVar5 == 0)))) {
      iVar5 = *(int *)(iRam20122cb8 + 0x18);
      if ((iRam20122cdc == 0x61636f6c) &&
         (((iRam20122ce0 == 0x65645f6c && (iRam20122ce4 == 0x65636976)) &&
          (iRam20122ce8 == 0x64695f)))) {
        uVar2 = 1;
      }
      else {
        uVar2 = FUN_0c5d6c14();
      }
      uVar3 = FUN_0c5d9720();
      if (*(char *)(iVar5 + 0xc) == '\x02') {
        return;
      }
      cRam20122ccc = cVar1;
      uRam20122ccd = uVar2;
      uRam20122cce = uVar3;
      FUN_0c5d62f8(iVar4,0x200dd87c,6,2);
      *(undefined1 *)(iVar5 + 0xc) = 2;
      return;
    }
  }
  FUN_0c5d9c60(iRam20122cb8,5);
  return;
}


