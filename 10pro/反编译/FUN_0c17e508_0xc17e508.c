// FUN_0c17e508 @ 0xc17e508  (thumb)

undefined4 FUN_0c17e508(int param_1,char *param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  code *pcVar5;
  undefined1 uStack_85;
  undefined1 auStack_84 [112];
  
  iVar1 = FUN_0c124528(0x2cb2e6e8);
  if (iVar1 == 0) {
LAB_0c17e570:
    (**(code **)(param_1 + 0x18))(param_1,0x2cb2e6f4,param_2,0x2cb2df44);
    pcVar5 = *(code **)(param_1 + 0x18);
    puVar4 = (undefined4 *)FUN_0c1245bc();
    (*pcVar5)(param_1,0x2ccdb138,param_2,0x2cb2de2c,*puVar4);
    uVar2 = 0xffffffff;
  }
  else {
    while (param_2 = (char *)FUN_0c124590(iVar1), param_2 != (char *)0x0) {
      if (*param_2 == '\b') {
        param_2 = param_2 + 1;
        iVar3 = hDh(param_2,&uStack_85);
        if (-1 < iVar3) {
          if (param_1 == 0) {
            FUN_0c124180(0x2cb2e6b8,0xb2,0);
            goto LAB_0c17e570;
          }
          FUN_0c12a8bc(auStack_84,0x6c,0x2cb2e6d8,param_2);
          FUN_0c17ded4(param_1,0x2cb2d8b4,auStack_84);
        }
      }
    }
    FUN_0c124564(iVar1);
    uVar2 = 0;
  }
  return uVar2;
}


