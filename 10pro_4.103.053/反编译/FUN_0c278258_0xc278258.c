// FUN_0c278258 @ 0xc278258  (thumb)

int FUN_0c278258(undefined4 param_1,undefined1 *param_2,uint param_3,uint *param_4)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined1 *puVar4;
  undefined1 auStack_30 [12];
  undefined4 *puStack_24;
  
  uVar1 = FUN_0c2782c4();
  if (param_3 < uVar1) {
    iVar3 = -5;
  }
  else {
    iVar2 = FUN_0c277ea4(auStack_30,param_1);
    iVar3 = iVar2;
    if (iVar2 == 0) {
      puVar4 = param_2 + uVar1;
      do {
        if (puVar4 == param_2) {
          iVar3 = iVar2;
          if (param_4 != (uint *)0x0) {
            *param_4 = uVar1;
          }
          break;
        }
        puVar4 = puVar4 + -1;
        *puVar4 = (char)*puStack_24;
        iVar3 = FUN_0c277cf0(auStack_30,8,auStack_30,0);
      } while (iVar3 == 0);
      FUN_0c277714(auStack_30);
    }
  }
  return iVar3;
}


