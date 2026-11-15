//  @ 0xc37f6f0  (thumb)

int FUN_0c37f6f0(undefined4 param_1,int param_2,int param_3,undefined1 *param_4,undefined1 *param_5)

{
  undefined1 uVar1;
  int iVar2;
  byte bVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  uint uVar6;
  undefined1 *puVar7;
  undefined8 uVar8;
  undefined1 auStack_2c [8];
  undefined1 *puStack_24;
  
  uVar8 = CONCAT44(param_2,param_1);
  if (param_2 != param_3) goto LAB_0c37f704;
  do {
    uVar8 = func_0x0c064b80();
LAB_0c37f704:
    bVar3 = *(byte *)((ulonglong)uVar8 >> 0x20);
    if (bVar3 == 0x62) {
      bVar3 = 8;
LAB_0c37f772:
      func_0x0c477e16(param_4,bVar3);
      goto LAB_0c37f778;
    }
    if (bVar3 < 99) {
      if (bVar3 == 0x53) {
        uVar6 = *(uint *)(param_5 + 0x54) | 1;
      }
      else {
        if (0x53 < bVar3) {
          if (bVar3 != 0x57) {
LAB_0c37f718:
            iVar2 = FUN_0c37e7c2((int)uVar8,param_2);
            return iVar2;
          }
          puVar7 = param_5 + 0x20;
          *(uint *)(param_5 + 0x54) = *(uint *)(param_5 + 0x54) | 0x60;
          if (param_5[0x59] == '\0') {
            puVar5 = *(undefined1 **)(param_5 + 0x24);
            puVar4 = *(undefined1 **)(param_5 + 0x28);
            if (param_5[0x5a] == '\0') {
              if (puVar4 == puVar5) {
                param_4 = param_5 + 0x28;
                uVar6 = (int)puVar4 - *(int *)(param_5 + 0x20);
                goto LAB_0c37f866;
              }
            }
            else if (puVar4 <= puVar5) {
              iVar2 = *(int *)(param_5 + 0x20);
              param_4 = param_5 + 0x28;
              goto LAB_0c37f82e;
            }
            puVar7 = puVar5 + 1;
            if (puVar5 != (undefined1 *)0x0) {
              *puVar5 = 0x5f;
            }
          }
          else {
            uVar1 = miwear_system_reset(param_5 + 8,0x5f);
            puVar5 = *(undefined1 **)(param_5 + 0x24);
            puVar4 = *(undefined1 **)(param_5 + 0x28);
            if (puVar4 <= puVar5) {
              iVar2 = *(int *)(param_5 + 0x20);
              param_4 = param_5 + 0x28;
              goto LAB_0c37f7d2;
            }
            puVar7 = puVar5 + 1;
            if (puVar5 != (undefined1 *)0x0) {
              *puVar5 = uVar1;
            }
          }
          *(undefined1 **)(param_5 + 0x24) = puVar7;
          goto LAB_0c37f778;
        }
        if (bVar3 == 0) goto LAB_0c37f772;
        if (bVar3 != 0x44) goto LAB_0c37f718;
        uVar6 = *(uint *)(param_5 + 0x54) | 0x40;
      }
      *(uint *)(param_5 + 0x54) = uVar6;
      goto LAB_0c37f778;
    }
    if (bVar3 == 0x73) {
      uVar6 = *(uint *)(param_5 + 0x50) | 1;
LAB_0c37f76c:
      *(uint *)(param_5 + 0x50) = uVar6;
      goto LAB_0c37f778;
    }
    if (bVar3 != 0x77) {
      if (bVar3 != 100) goto LAB_0c37f718;
      uVar6 = *(uint *)(param_5 + 0x50) | 0x40;
      goto LAB_0c37f76c;
    }
    puVar7 = param_5 + 0x14;
    *(uint *)(param_5 + 0x50) = *(uint *)(param_5 + 0x50) | 0x60;
    if (param_5[0x59] == '\0') {
      puVar5 = *(undefined1 **)(param_5 + 0x18);
      puVar4 = *(undefined1 **)(param_5 + 0x1c);
      if (param_5[0x5a] == '\0') {
        if (puVar5 != puVar4) goto LAB_0c37f81c;
        param_4 = param_5 + 0x1c;
        uVar6 = (int)puVar5 - *(int *)(param_5 + 0x14);
LAB_0c37f866:
        puVar4 = (undefined1 *)(uVar6 + 1);
        if (-1 < (int)puVar4) {
          if (uVar6 < 0x3fffffff) {
            puVar5 = (undefined1 *)(uVar6 << 1);
            if ((undefined1 *)(uVar6 << 1) < puVar4) {
              puVar5 = puVar4;
            }
          }
          else {
LAB_0c37f8be:
            puVar5 = (undefined1 *)0x7fffffff;
          }
LAB_0c37f848:
          func_0x0c474b38(auStack_2c,puVar5);
          if (puStack_24 != (undefined1 *)0x0) {
            *puStack_24 = 0x5f;
          }
LAB_0c37f7f8:
          puStack_24 = puStack_24 + 1;
          func_0x0c187582(puVar7,auStack_2c);
          func_0x0c474b16(auStack_2c);
LAB_0c37f778:
          return param_2 + 1;
        }
      }
      else {
        if (puVar5 < puVar4) {
LAB_0c37f81c:
          puVar7 = puVar5 + 1;
          if (puVar5 != (undefined1 *)0x0) {
            *puVar5 = 0x5f;
          }
          goto LAB_0c37f7c8;
        }
        iVar2 = *(int *)(param_5 + 0x14);
        param_4 = param_5 + 0x1c;
LAB_0c37f82e:
        param_5 = puVar5 + (1 - iVar2);
        if (-1 < (int)param_5) {
          if (0x3ffffffe < (uint)((int)puVar4 - iVar2)) goto LAB_0c37f8be;
          puVar5 = (undefined1 *)(((int)puVar4 - iVar2) * 2);
          if (puVar5 < param_5) {
            puVar5 = param_5;
          }
          goto LAB_0c37f848;
        }
      }
    }
    else {
      uVar1 = miwear_system_reset(param_5 + 8,0x5f);
      puVar5 = *(undefined1 **)(param_5 + 0x18);
      puVar4 = *(undefined1 **)(param_5 + 0x1c);
      if (puVar5 < puVar4) {
        puVar7 = puVar5 + 1;
        if (puVar5 != (undefined1 *)0x0) {
          *puVar5 = uVar1;
        }
LAB_0c37f7c8:
        *(undefined1 **)(param_5 + 0x18) = puVar7;
        goto LAB_0c37f778;
      }
      iVar2 = *(int *)(param_5 + 0x14);
      param_4 = param_5 + 0x1c;
LAB_0c37f7d2:
      param_5 = puVar5 + (1 - iVar2);
      if (-1 < (int)param_5) {
        if ((uint)((int)puVar4 - iVar2) < 0x3fffffff) {
          puVar4 = (undefined1 *)(((int)puVar4 - iVar2) * 2);
          if (puVar4 < param_5) {
            puVar4 = param_5;
          }
        }
        else {
          puVar4 = (undefined1 *)0x7fffffff;
        }
        func_0x0c474b38(auStack_2c,puVar4);
        if (puStack_24 != (undefined1 *)0x0) {
          *puStack_24 = uVar1;
        }
        goto LAB_0c37f7f8;
      }
    }
  } while( true );
}


