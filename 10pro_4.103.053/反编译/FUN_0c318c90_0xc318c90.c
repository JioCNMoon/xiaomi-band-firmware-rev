// FUN_0c318c90 @ 0xc318c90  (thumb)

undefined4 FUN_0c318c90(int param_1,int param_2)

{
  char cVar1;
  char *pcVar2;
  undefined4 uVar3;
  char *pcVar4;
  char cVar5;
  uint uVar6;
  int iVar7;
  undefined1 auStack_98 [132];
  
  uVar6 = *(uint *)(param_1 + 0xa4);
  if (param_2 != 0) {
    cVar5 = '1';
    iVar7 = 0;
    pcVar2 = (char *)0x2cbf607c;
    pcVar4 = (char *)(param_2 + -1);
    do {
      pcVar4 = pcVar4 + 1;
      cVar1 = *pcVar4;
      if (cVar1 != cVar5) {
        uVar6 = uVar6 | 0x20000;
      }
      if (cVar1 != cVar5) {
        *(uint *)(param_1 + 0xa4) = uVar6;
      }
      if (cVar1 == '.') {
        iVar7 = iVar7 + 1;
        if (iVar7 == 2) goto LAB_0c318cd2;
      }
      else if (cVar1 == '\0') goto LAB_0c318cd2;
      if (cVar5 == '\0') goto LAB_0c318cd2;
      pcVar2 = pcVar2 + 1;
      cVar5 = *pcVar2;
    } while( true );
  }
  *(uint *)(param_1 + 0xa4) = uVar6 | 0x20000;
LAB_0c318ce8:
  uVar3 = FUN_0c31b608(auStack_98,0x80,0,0x2cbf6088);
  uVar3 = FUN_0c31b608(auStack_98,0x80,uVar3,param_2);
  uVar3 = FUN_0c31b608(auStack_98,0x80,uVar3,0x2cbf60a8);
  FUN_0c31b608(auStack_98,0x80,uVar3,0x2cbf607c);
  FUN_0c31b824(param_1,auStack_98);
  return 0;
LAB_0c318cd2:
  if ((uVar6 & 0x20000) == 0) {
    return 1;
  }
  goto LAB_0c318ce8;
}


