// styleStringToKid @ 0xc36d2ac  (thumb)

undefined8 styleStringToKid(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  int iVar2;
  undefined4 extraout_r1;
  int extraout_r1_00;
  int iVar3;
  uint uVar4;
  int iVar5;
  undefined8 uVar6;
  
  if (((param_2 == 0) || (iVar2 = *(int *)(param_2 + 0x10), iVar2 == 0)) ||
     (cVar1 = *(char *)(param_2 + 4), cVar1 == '\0')) {
    func_0x0c35e5e0(3,0x2c73e92d,0x2c73e921,0x30e);
    param_3 = 0;
    param_4 = 3;
    goto LAB_0c36d2e0;
  }
  if (cVar1 == '\x05') {
    if (*(int *)(param_2 + 0x18) != 0) {
      func_0x0c4699c4();
    }
    goto LAB_0c36d2e0;
  }
  switch(cVar1) {
  case '\x01':
  case '\x02':
    func_0x0c469a76(param_1,iVar2,param_3,param_4,iVar2,*(undefined4 *)(param_2 + 0x18));
    break;
  case '\x03':
    func_0x0c469a5c(param_1,iVar2,param_3,param_4,iVar2,*(undefined1 *)(param_2 + 0x18));
    break;
  case '\x04':
    func_0x0c4699f0(param_1,iVar2,param_3,param_4,iVar2);
    break;
  default:
    if (cVar1 == '\a') {
      iVar5 = *(int *)(param_2 + 0x18);
      if ((iVar5 == 0) || (*(int *)(param_2 + 0xc) == 0)) break;
      uVar6 = func_0x0c14dd80();
      uVar4 = 0;
      while( true ) {
        iVar2 = (int)((ulonglong)uVar6 >> 0x20);
        if (*(uint *)(param_2 + 0xc) <= uVar4) break;
        uVar6 = styleStringToKid(param_1,*(undefined4 *)(iVar5 + uVar4 * 4),(int)uVar6,iVar2);
        uVar4 = uVar4 + 1;
      }
      goto LAB_0c36d36e;
    }
    if (cVar1 != '\b') break;
    iVar5 = iVar2;
    if (0xfffffff4 < *(uint *)(param_2 + 0x1c)) {
      **(int **)(param_2 + 0x18) = **(int **)(param_2 + 0x18) + 1;
    }
    goto LAB_0c36d372;
  case '\x06':
    if ((*(int *)(param_2 + 0x18) == 0) || (*(int *)(param_2 + 0xc) == 0)) break;
    uVar6 = func_0x0c14dd98();
    iVar5 = (int)((ulonglong)uVar6 >> 0x20);
    iVar3 = *(int *)(param_2 + 0x18);
    iVar2 = iVar5;
    for (uVar4 = 0; uVar4 < *(uint *)(param_2 + 0xc); uVar4 = uVar4 + 1) {
      func_0x0c14ea7a(param_1,*(undefined4 *)(iVar3 + uVar4 * 4));
      func_0x0c46997c(param_1,extraout_r1,(int)uVar6,iVar5,uVar4);
      iVar2 = extraout_r1_00;
    }
LAB_0c36d36e:
    iVar5 = *(int *)(param_2 + 0x10);
LAB_0c36d372:
    func_0x0c469a90(param_1,iVar2,param_3,param_4,iVar5);
  }
LAB_0c36d2e0:
  return CONCAT44(param_4,param_3);
}


