// app_tbspk_mode_init_5 @ 0xc86071c  (thumb)

void app_tbspk_mode_init_5(int param_1)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  int *piVar4;
  
  if (*(int *)(param_1 + 0x114) == 0) {
    FUN_0ca4ef40(3,0,0x2cc45938,0x2cc56d34,0x2cdf8b94);
  }
  else if (*(int *)(param_1 + 4) == 0x2ce0a810) {
    cVar1 = *(char *)(*(int *)(param_1 + 0x114) + 8);
    bVar2 = cVar1 == '\x02';
    FUN_0ca4ef40(6,0,0x2ccbf6bc,0x2cc56d34,0x2cdf8b94,bVar2);
    if (((bool)*(char *)(iRam201166a8 + 0x45) != bVar2) && (*(char *)(iRam201166a8 + 0x44) != '\0'))
    {
      if (cVar1 == '\x02') {
        if (iRam200eadd0 != 0x200eadd0) {
          FUN_0c85f5ec();
        }
        if (iRam200eada0 != 0x200eada0) {
          FUN_0c85f75c(2,0);
        }
        piVar4 = piRam200ead90;
        if (iRam200ead98 != 0x200ead98) {
          FUN_0c85f75c(5,0);
          piVar4 = piRam200ead90;
        }
        for (; piVar4 != (int *)0x200ead90; piVar4 = (int *)*piVar4) {
          while( true ) {
            iVar3 = func_0x0c597140(piVar4 + 0x12,0x2cc527fc);
            if (iVar3 != 0) break;
            piVar4 = (int *)*piVar4;
            if (piVar4 == (int *)0x200ead90) goto LAB_0c86077a;
          }
          FUN_0c85f75c(1,piVar4 + 0x12);
        }
      }
      else if (iRam200eadd0 != 0x200eadd0) {
        FUN_0c85f658();
      }
    }
LAB_0c86077a:
    *(bool *)(iRam201166a8 + 0x45) = bVar2;
    return;
  }
  return;
}


