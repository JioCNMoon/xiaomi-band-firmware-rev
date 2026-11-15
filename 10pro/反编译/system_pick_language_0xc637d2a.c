// system_pick_language @ 0xc637d2a  (FUN_0c3a2658)

int system_pick_language(int param_1,undefined4 *param_2,undefined4 param_3,uint param_4)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  uint uStack_24;
  uint uStack_20;
  uint auStack_1c [2];
  
  if (param_2 == (undefined4 *)0x0) {
LAB_0c637d8c:
    iVar1 = 0;
  }
  else {
    uStack_24 = param_4;
    uStack_20 = param_4;
    auStack_1c[0] = param_4;
    iVar1 = wdt_cb(*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 8),&uStack_24);
    if (((-1 < iVar1) && ((uStack_24 & 0x800) != 0)) && ((uStack_24 & 5) == 0)) {
      iVar1 = func_0x0c130b48(param_1 + 0xc,param_2,0x1c);
      if (iVar1 != 0) {
        func_0x0c130d20(6,0x2cc0c538,0x2cd48ee0,*param_2,param_2[1],param_2[2],param_2[3],param_2[4]
                        ,param_2[5],param_2[6]);
        uVar4 = param_2[1];
        uVar5 = param_2[2];
        uVar2 = param_2[3];
        *(undefined4 *)(param_1 + 0xc) = *param_2;
        *(undefined4 *)(param_1 + 0x10) = uVar4;
        *(undefined4 *)(param_1 + 0x14) = uVar5;
        *(undefined4 *)(param_1 + 0x18) = uVar2;
        uVar2 = param_2[5];
        uVar4 = param_2[6];
        *(undefined4 *)(param_1 + 0x1c) = param_2[4];
        *(undefined4 *)(param_1 + 0x20) = uVar2;
        *(undefined4 *)(param_1 + 0x24) = uVar4;
        uVar2 = func_0x0c6356a0(param_2[5]);
        iVar1 = miwear_init_finish(*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 8),uVar2);
        return iVar1;
      }
      iVar1 = FUN_0c637a8c(*(undefined4 *)(param_1 + 4),&uStack_20);
      if (iVar1 < 0) {
        func_0x0c130d20(3,0x2cc0c5a0,0x2cd48ee0);
      }
      else {
        iVar1 = param_2[5];
        if ((int)uStack_20 < iVar1 + -100) {
          iVar1 = func_0x0c637328(*(undefined4 *)(param_1 + 4),auStack_1c);
          if (-1 < iVar1) {
            uVar3 = auStack_1c[0] + 0x19;
            iVar1 = auStack_1c[0] - 0x2373;
            auStack_1c[0] = 0x238c;
            if ((int)uVar3 < 0x238d) {
              auStack_1c[0] = uVar3;
            }
            if (uVar3 != 0x238c && iVar1 < 0 == SBORROW4(uVar3,0x238c)) {
              uVar3 = auStack_1c[0];
            }
            iVar1 = func_0x0c6372d0(*(undefined4 *)(param_1 + 4),uVar3);
            if (-1 < iVar1) {
              iVar1 = param_2[5];
              goto LAB_0c637d86;
            }
          }
        }
        else {
LAB_0c637d86:
          if ((int)uStack_20 <= iVar1 + 0x19) goto LAB_0c637d8c;
          iVar1 = func_0x0c637328(*(undefined4 *)(param_1 + 4),auStack_1c);
          if (-1 < iVar1) {
            auStack_1c[0] = auStack_1c[0] - 100;
            iVar1 = func_0x0c6372d0(*(undefined4 *)(param_1 + 4));
            return iVar1 >> 0x1f;
          }
        }
      }
    }
    iVar1 = -1;
  }
  return iVar1;
}


