// FUN_0c97d974 @ 0xc97d974  (thumb)

void FUN_0c97d974(undefined4 param_1,int param_2,int param_3)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  uint uVar4;
  uint uVar5;
  undefined1 uVar6;
  undefined1 *puVar7;
  byte bStack_2a;
  byte abStack_29 [5];
  
  if (param_3 == 0) {
    bVar1 = 0x33;
    bVar2 = 0x30;
    bVar3 = 3;
  }
  else {
    bVar1 = 0xbb;
    bVar2 = 0xb0;
    bVar3 = 0xb;
  }
  uVar5 = 1;
  puVar7 = (undefined1 *)0x2ce0f238;
  do {
    uVar4 = param_2 >> (uVar5 & 0xff) & 1;
    if ((param_2 >> (uVar5 - 1 & 0xff) & 1U) == 0) {
      if (uVar4 != 0) {
        uVar6 = *puVar7;
        FUN_0c97ce78(param_1,uVar6,&bStack_2a,1);
        bStack_2a = bStack_2a & 0xf | bVar2;
LAB_0c97d9d6:
        abStack_29[0] = bStack_2a;
        FUN_0c97d694(param_1,uVar6,abStack_29);
        goto LAB_0c97d9e6;
      }
    }
    else {
      uVar6 = *puVar7;
      if (uVar4 == 0) {
        FUN_0c97ce78(param_1,uVar6,&bStack_2a,1);
        bStack_2a = bStack_2a & 0xf0 | bVar3;
        goto LAB_0c97d9d6;
      }
      bStack_2a = bVar1;
      abStack_29[0] = bVar1;
      FUN_0c97d694(param_1,uVar6,abStack_29);
LAB_0c97d9e6:
      FUN_0c983d1c(0x2ce0f254,0x2ccef33c,uVar6,bStack_2a);
    }
    uVar5 = uVar5 + 2;
    puVar7 = puVar7 + 1;
    if (uVar5 == 9) {
      return;
    }
  } while( true );
}


