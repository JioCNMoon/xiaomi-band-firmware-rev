// FUN_0c37ed94 @ 0xc37ed94  (thumb)

void FUN_0c37ed94(int param_1,char *param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  
  if (*param_2 == '\x04') {
    uVar3 = (uint)(byte)param_2[8];
    uVar4 = *(undefined4 *)(param_2 + 4);
    cVar1 = *(char *)(param_1 + 0xd);
    if (uVar3 - 1 < 100) {
      iVar2 = FUN_0c3725c0(param_1,param_2,uVar4,0,param_4);
      if (iVar2 == 0) {
        FUN_0c130d20(3,0x2cb73600,0x2cb7450c,uVar4);
      }
      else {
        FUN_0c37e9f8(param_1,uVar4,uVar3,cVar1 == '\x02');
        system_lock_touch(param_1,uVar4,uVar3,cVar1 == '\x02');
        iVar2 = FUN_0c37e54c(param_1,0);
        if (((iVar2 != 0) && (-1 < *(int *)(param_1 + 0x10))) && (cVar1 == '\x02')) {
          FUN_0c2297a0(*(int *)(param_1 + 0x10),param_1 + 0xa8,uRam2cdc30ac);
        }
      }
    }
  }
  return;
}


