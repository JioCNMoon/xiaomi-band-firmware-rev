// FUN_0c498b34 @ 0xc498b34  (thumb)

uint FUN_0c498b34(int param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  
  uVar3 = 0;
  for (uVar2 = 0; (int)uVar2 < param_1; uVar2 = uVar2 + 1) {
    uVar4 = 1 << (uVar2 & 0xff);
    iVar1 = miwear_app_notifications_switch(uVar4 & 0xffff);
    if (iVar1 == 1) {
      uVar3 = uVar3 | uVar4;
    }
  }
  return uVar3;
}


