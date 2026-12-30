// FUN_0c735724 @ 0xc735724  (thumb)

void FUN_0c735724(undefined4 param_1,int param_2,int *param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  
  iVar1 = *(int *)*puRam2013bdb4;
  do {
    if (iVar1 == 0) {
LAB_0c73576a:
      status_init(param_3);
      return;
    }
    if (*param_3 == iVar1) {
      iVar4 = iVar1 + (uint)*(byte *)(param_3 + 1) * 4;
      if (*(int *)(iVar4 + 8) != 0) {
        *(undefined4 *)(iVar4 + 8) = 0;
        switch(param_2) {
        case 1:
          FUN_0c738630(iVar1,0x10);
          break;
        case 2:
          FUN_0c738630(iVar1,0x20);
          break;
        case 3:
          FUN_0c738a98(iVar1,0,2,1,0);
          break;
        case 4:
          FUN_0c73867c(iVar1,1,2);
          break;
        default:
          if (param_2 == 5) {
            uVar3 = 2;
          }
          else {
            uVar3 = 3;
          }
          FUN_0c737c54(iVar1,uVar3,1);
          break;
        case 7:
          while (puVar2 = (undefined4 *)FUN_0c72acd0(iVar1 + 0x58), puVar2 != (undefined4 *)0x0) {
            status_init(*puVar2);
            status_init(puVar2 + -2);
          }
          break;
        case 8:
          FUN_0c73ae6c();
        }
      }
      goto LAB_0c73576a;
    }
    iVar1 = *(int *)(iVar1 + -8);
  } while( true );
}


