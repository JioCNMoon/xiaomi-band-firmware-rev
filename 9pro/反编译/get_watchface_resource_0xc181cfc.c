// get_watchface_resource @ 0xc181cfc  (thumb)

undefined4
get_watchface_resource(uint *param_1,int param_2,int param_3,int param_4,int param_5,int param_6)

{
  uint *puVar1;
  uint *puVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  
  uVar3 = 0;
  uVar4 = 0;
  puVar1 = param_1;
  iVar6 = param_4;
  do {
    if ((int)uVar4 < param_3) {
      puVar2 = *(uint **)(param_2 + uVar4 * 4);
      if ((int)uVar3 < param_5) {
        puVar1 = *(uint **)(param_4 + uVar3 * 4);
        if (puVar1 <= puVar2) {
          if (puVar1 != puVar2) goto LAB_0c181d64;
          uVar3 = uVar3 + 1;
        }
      }
      uVar4 = uVar4 + 1;
    }
    else {
      if (param_5 <= (int)uVar3) goto LAB_0c181d7c;
LAB_0c181d64:
      puVar2 = *(uint **)(param_4 + uVar3 * 4);
      uVar3 = uVar3 + 1;
    }
    if (param_6 == 1) {
      uVar5 = uVar4 & uVar3;
    }
    else if (param_6 == 2) {
      uVar5 = uVar4 ^ uVar3;
    }
    else {
      if (param_6 != 0) {
        func_0x0c064b80(puVar1,puVar2,param_5,param_6,iVar6);
LAB_0c181d7c:
        FUN_0c17fb6c(param_1);
        return 0;
      }
      uVar5 = uVar4 | uVar3;
    }
    puVar1 = (uint *)(*param_1 & 1);
    if ((puVar1 != (uint *)(uVar5 & 1)) &&
       (puVar1 = (uint *)FUN_0c17d81c(param_1), puVar1 != (uint *)0x0)) {
      return 0xffffffff;
    }
  } while( true );
}


