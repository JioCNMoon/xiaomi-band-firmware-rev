// FUN_0c1005f6 @ 0xc1005f6  (thumb)

undefined4 FUN_0c1005f6(undefined4 *param_1,undefined8 *param_2)

{
  int iVar1;
  undefined8 uVar2;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  char cStack_18;
  
  if (*(char *)(param_1 + 2) == '\x03') {
    uStack_20 = *param_1;
    uStack_1c = param_1[1];
  }
  else {
    iVar1 = FUN_0c1005c4(param_1,&uStack_20);
    uVar2 = CONCAT44(uStack_1c,uStack_20);
    if (iVar1 == 0) {
      return 0;
    }
    if (cStack_18 != '\x03') goto LAB_0c10060c;
  }
  uVar2 = FUN_0c48607c(uStack_20,uStack_1c);
LAB_0c10060c:
  *param_2 = uVar2;
  return 1;
}


