// FUN_0c644a04 @ 0xc644a04  (thumb)

void FUN_0c644a04(undefined4 *param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  undefined4 uVar5;
  int iVar6;
  
  FUN_0c221d24();
  pcVar4 = (char *)*param_1;
  cVar1 = *pcVar4;
  uVar5 = *(undefined4 *)(pcVar4 + 4);
  iVar6 = *(int *)(pcVar4 + 8);
  FUN_0c129b1c(0x200df010);
  iVar3 = iRam200df00c;
  do {
    if (iVar3 == 0x200df008) {
      FUN_0c144f08(0x200df010);
      FUN_0c6427f4(0x2cb2df40,*(undefined4 *)(pcVar4 + 4),*(undefined2 *)(pcVar4 + 8));
      FUN_0c130d20(3,0x2cc1231c,0x2cc10980,0x2cd49db8,*pcVar4);
      if (*(code **)(pcVar4 + 0x10) != (code *)0x0) {
        (**(code **)(pcVar4 + 0x10))(*(undefined4 *)(pcVar4 + 0xc),0xffffffff);
      }
LAB_0c644a6e:
      aod_alarm_cb(*(undefined4 *)(pcVar4 + 4));
      aod_alarm_cb(pcVar4);
      return;
    }
    if (((*(char *)(iVar3 + 8) == cVar1) && (iVar6 == *(int *)(iVar3 + 0x14))) &&
       (iVar2 = FUN_0c130b48(*(undefined4 *)(iVar3 + 0x10),uVar5,iVar6), iVar2 == 0)) {
      FUN_0c144f08(0x200df010);
      iVar6 = param_1[0xb];
      *(int *)(iVar3 + 0xc) = iVar6;
      if (iVar6 < 0) {
        FUN_0c130d20(4,0x2cc12344,0x2cc10980,0x2cd49db8,iVar6,*(undefined4 *)(iVar3 + 0x18));
        FUN_0c644688(*(undefined1 *)(iVar3 + 8),*(undefined4 *)(iVar3 + 0x10),
                     *(undefined4 *)(iVar3 + 0x14));
      }
      if (*(code **)(pcVar4 + 0x10) != (code *)0x0) {
        (**(code **)(pcVar4 + 0x10))(*(undefined4 *)(pcVar4 + 0xc),param_1[0xb]);
      }
      goto LAB_0c644a6e;
    }
    iVar3 = *(int *)(iVar3 + 4);
  } while( true );
}


