// FUN_0c1b8de0 @ 0xc1b8de0  (thumb)

int FUN_0c1b8de0(int param_1,int param_2,uint *param_3,uint param_4)

{
  bool bVar1;
  uint uVar2;
  uint *puVar3;
  int iVar4;
  uint extraout_r1;
  uint uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  int iVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  uint *puStack_50;
  int iStack_4c;
  
  uVar2 = FUN_0c1b526c(param_3,param_4);
  uVar2 = uVar2 & *(int *)(param_2 + 0x14) - 1U;
  iVar6 = *(int *)(param_2 + 0x10) + uVar2 * 8;
  iVar8 = *(int *)(iVar6 + 4);
  if (iVar6 != iVar8) {
    iVar6 = uVar2 * 8;
    if (0xfffffff4 < param_4) {
      puVar3 = *(uint **)(iVar8 + 8);
      uVar2 = *(uint *)(iVar8 + 0xc);
      if (uVar2 < 0xfffffff5) goto LAB_0c1b8f0a;
LAB_0c1b8e96:
      *puVar3 = *puVar3 + 1;
      *param_3 = *param_3 + 1;
      do {
        uVar7 = uVar2 + 8;
        switch(uVar7) {
        case 0:
          if (param_4 != 0xfffffff8) break;
code_r0x0c1b9010:
          bVar1 = param_3 == puVar3;
          uVar7 = *puVar3 - 1;
          *puVar3 = uVar7;
          goto joined_r0x0c1b9018;
        case 1:
          if (param_4 != 0xfffffff9) break;
          iVar11 = FUN_0c1b53fc(puVar3,param_3);
          bVar1 = iVar11 == 0;
          goto code_r0x0c1b8fbc;
        default:
          if (uVar2 < 0xfffffff5) goto LAB_0c1b8f18;
          break;
        case 7:
          if (param_4 == 0xffffffff) goto code_r0x0c1b9010;
          break;
        case 8:
        case 0xf:
          goto LAB_0c1b8f18;
        case 10:
        case 0xb:
          uVar2 = *param_3;
          *param_3 = uVar2 - 1;
          if ((int)(uVar2 - 1) < 1) {
            bVar1 = false;
            goto LAB_0c1b8fe8;
          }
          goto LAB_0c1b8ef6;
        }
        bVar1 = false;
code_r0x0c1b8fbc:
        uVar7 = *puVar3 - 1;
        *puVar3 = uVar7;
joined_r0x0c1b9018:
        if ((int)uVar7 < 1) {
          FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),uVar7,puVar3,uVar2);
          uVar7 = extraout_r1;
        }
        uVar2 = *param_3;
        *param_3 = uVar2 - 1;
        if ((int)(uVar2 - 1) < 1) {
LAB_0c1b8fe8:
          FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),uVar7,param_3,param_4);
          if (bVar1) goto LAB_0c1b8fd6;
        }
        else if (bVar1) {
LAB_0c1b8fd6:
          return iVar8 + -0x18;
        }
LAB_0c1b8ef6:
        while( true ) {
          iVar8 = *(int *)(iVar8 + 4);
          if (iVar8 == *(int *)(param_2 + 0x10) + iVar6) {
            return 0;
          }
          puVar3 = *(uint **)(iVar8 + 8);
          uVar2 = *(uint *)(iVar8 + 0xc);
          if (0xfffffff4 < uVar2) goto LAB_0c1b8e96;
LAB_0c1b8f0a:
          uVar7 = uVar2 + 0xb;
          *param_3 = *param_3 + 1;
          if (uVar7 < 0x12) break;
LAB_0c1b8f18:
          uVar2 = *param_3;
          *param_3 = uVar2 - 1;
          if ((int)(uVar2 - 1) < 1) {
            FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),uVar7,param_3,param_4);
          }
        }
      } while( true );
    }
    uVar2 = param_4;
    if (0x11 < param_4 + 0xb) {
      uVar2 = 7;
    }
    do {
      puVar3 = *(uint **)(iVar8 + 8);
      uVar7 = *(uint *)(iVar8 + 0xc);
      iVar11 = iVar8 + -0x18;
      puStack_50 = param_3;
      if (uVar7 < 0xfffffff5) {
        if (uVar7 + 0xb < 0x12) goto code_r0x0c1b8e4a;
        uVar5 = param_4;
        if (param_4 + 0xb < 0x12) goto LAB_0c1b9062;
LAB_0c1b9044:
        uVar12 = CONCAT44(uVar7 + 0x7ff8000c,puVar3);
        iStack_4c = param_4 + 0x7ff8000c;
LAB_0c1b8f5c:
        uVar10 = (undefined4)((ulonglong)uVar12 >> 0x20);
        uVar9 = (undefined4)uVar12;
        iVar4 = FUN_0c67e3e0(uVar9,uVar10,uVar9,uVar10);
        if (iVar4 == 0) {
          iVar4 = FUN_0c67e3e0(puStack_50,iStack_4c,puStack_50,iStack_4c);
          if (iVar4 != 0) goto LAB_0c1b8e70;
          iVar4 = FUN_0c67e37c(puStack_50,iStack_4c,uVar9,uVar10);
          if (iVar4 != 0) {
            iVar4 = 1;
          }
        }
        else {
          iVar4 = FUN_0c67e3e0(puStack_50,iStack_4c);
          if (iVar4 != 0) {
            iVar4 = 1;
          }
        }
        if (iVar4 != 0) {
          return iVar11;
        }
      }
      else {
        *puVar3 = *puVar3 + 1;
code_r0x0c1b8e4a:
        switch(uVar7) {
        case 0:
          uVar12 = FUN_0c67ddd8();
          if (uVar2 == 0) {
code_r0x0c1b907e:
            uVar13 = FUN_0c67ddd8(param_3);
            iStack_4c = (int)((ulonglong)uVar13 >> 0x20);
            puStack_50 = (uint *)uVar13;
          }
          else {
            if (uVar2 != 7) break;
            iStack_4c = param_4 + 0x7ff8000c;
          }
          goto LAB_0c1b8f5c;
        case 1:
          if ((uVar2 == 1) && (param_3 == puVar3)) {
            return iVar11;
          }
          break;
        case 2:
        case 3:
          if (uVar2 == uVar7) {
            return iVar11;
          }
          break;
        case 7:
          uVar5 = uVar2;
LAB_0c1b9062:
          uVar12 = CONCAT44(uVar7 + 0x7ff8000c,puVar3);
          if (uVar5 == 7) goto LAB_0c1b9044;
          if (uVar5 == 0) goto code_r0x0c1b907e;
          break;
        case 0xfffffff9:
        case 0xffffffff:
code_r0x0c1b8ed6:
          uVar7 = *puVar3;
          *puVar3 = uVar7 - 1;
          if ((int)(uVar7 - 1) < 1) {
            FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),param_1,puVar3);
          }
          break;
        default:
          if (0xfffffff4 < uVar7) goto code_r0x0c1b8ed6;
        }
      }
LAB_0c1b8e70:
      iVar8 = *(int *)(iVar8 + 4);
    } while (iVar8 != *(int *)(param_2 + 0x10) + iVar6);
  }
  return 0;
}


