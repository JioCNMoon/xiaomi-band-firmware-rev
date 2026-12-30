// lb_app_name @ 0xc33b670  (thumb)

undefined4 lb_app_name(void)

{
  int iVar1;
  
  iVar1 = (*pcRam20106f04)();
  if (iVar1 == 0) {
    uRam20106e41 = 0;
    return 1;
  }
  FUN_0c130d20(3,0x2cb66ab0,0x2cd063c0);
  uRam20106e41 = 0;
  return 1;
}


