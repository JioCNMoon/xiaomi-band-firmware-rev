// FUN_0c084f10 @ 0xc084f10  (thumb)

undefined4 FUN_0c084f10(int param_1,undefined4 *param_2,undefined1 *param_3,undefined4 param_4)

{
  ushort uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  undefined2 uVar8;
  undefined4 uVar9;
  undefined1 *puVar10;
  uint uVar11;
  undefined1 uVar12;
  int iVar13;
  
  uVar12 = 1;
  iVar13 = param_1 + 0x2c;
  puVar7 = param_3;
LAB_0c084f22:
  do {
    uVar1 = *(ushort *)(param_1 + 0x28);
    while (uVar11 = (uint)uVar1, uVar11 != 0) {
      if (uVar11 == 1) goto LAB_0c084f6a;
      if (uVar11 == 2) {
        iVar2 = FUN_0c0a8464(iVar13,0,puVar7,2,param_4);
        uVar3 = FUN_0c0a8464(iVar13,1);
        FUN_0c084750(*(undefined4 *)(iVar2 + 8),param_1,iVar2,uVar3);
        puVar7 = (undefined1 *)0x1;
        *(undefined4 *)(param_1 + 0x28) = 0x40007;
        *(undefined4 *)(param_1 + 0x4c) = 1;
        *(undefined4 *)(param_1 + 0x50) = 0;
        goto LAB_0c084f22;
      }
      switch(uVar11) {
      case 3:
        iVar2 = *(int *)(param_1 + 0x30);
        uVar3 = FUN_0c0a8464(iVar13,iVar2 + -1,puVar7,uVar11 - 3,param_4);
        iVar2 = FUN_0c0a8464(iVar13,iVar2 + -2);
        FUN_0c084750(*(undefined4 *)(iVar2 + 8),param_1,uVar3);
        puVar7 = (undefined1 *)0x0;
        *(undefined4 *)(param_1 + 0x50) = 0;
        *(undefined4 *)(param_1 + 0x28) = 0x50007;
        goto LAB_0c084f22;
      case 4:
        puVar7 = (undefined1 *)(uint)*(byte *)(param_1 + 0x54);
        puVar10 = *(undefined1 **)(param_1 + 0x30);
        puVar6 = *(undefined1 **)(param_1 + 0x4c);
        if (puVar7 == (undefined1 *)0x0) {
          puVar7 = puVar10 + -1;
          if (puVar7 <= puVar6) {
            *(undefined2 *)(param_1 + 0x28) = 3;
            goto LAB_0c084f22;
          }
        }
        else if (puVar10 <= puVar6) {
          *(undefined4 *)(param_1 + 0x28) = 0x60008;
          goto LAB_0c084f22;
        }
        iVar2 = FUN_0c0a8464(iVar13);
        iVar4 = FUN_0c0a8464(iVar13,(int)(puVar6 + (int)puVar10 + -1) -
                                    (int)puVar10 *
                                    ((uint)(puVar6 + (int)puVar10 + -1) / (uint)puVar10));
        uVar3 = FUN_0c0a8464(iVar13,(int)(puVar6 + 1) -
                                    (int)puVar10 * ((uint)(puVar6 + 1) / (uint)puVar10));
        FUN_0c084a08(*(undefined4 *)(iVar4 + 8),*(undefined4 *)(iVar2 + 8),param_1,iVar4,iVar2,uVar3
                    );
        puVar7 = (undefined1 *)0x7;
        *(undefined4 *)(param_1 + 0x50) = 0;
        *(int *)(param_1 + 0x4c) = *(int *)(param_1 + 0x4c) + 1;
        uVar8 = *(undefined2 *)(param_1 + 0x28);
        *(undefined2 *)(param_1 + 0x28) = 7;
        *(undefined2 *)(param_1 + 0x2a) = uVar8;
        goto LAB_0c084f22;
      case 6:
        uVar12 = 0;
        *(undefined2 *)(param_1 + 0x28) = 5;
      case 5:
        puVar7 = *(undefined1 **)(param_1 + 0x4c);
        if ((undefined1 *)(*(byte *)(param_1 + 0x54) ^ 1) < puVar7) {
          uVar11 = *(uint *)(param_1 + 0x30);
          puVar6 = puVar7 + -1;
          *(undefined1 **)(param_1 + 0x4c) = puVar6;
          iVar2 = FUN_0c0a8464(iVar13);
          iVar4 = FUN_0c0a8464(iVar13,(int)(puVar6 + (uVar11 - 1)) -
                                      uVar11 * ((uint)(puVar6 + (uVar11 - 1)) / uVar11));
          uVar3 = FUN_0c0a8464(iVar13,(int)puVar7 - uVar11 * ((uint)puVar7 / uVar11));
          FUN_0c084a08(*(undefined4 *)(iVar2 + 8),*(undefined4 *)(iVar4 + 8),param_1,uVar3,iVar2,
                       iVar4);
          puVar7 = (undefined1 *)0x7;
          *(undefined4 *)(param_1 + 0x50) = 0;
          uVar8 = *(undefined2 *)(param_1 + 0x28);
          *(undefined2 *)(param_1 + 0x28) = 7;
          *(undefined2 *)(param_1 + 0x2a) = uVar8;
          goto LAB_0c084f22;
        }
        *(undefined4 *)(param_1 + 0x28) = 0x90008;
        uVar1 = *(ushort *)(param_1 + 0x28);
        break;
      case 7:
        if (*(uint *)(param_1 + 0x40) <= *(uint *)(param_1 + 0x50)) {
          *(undefined2 *)(param_1 + 0x28) = *(undefined2 *)(param_1 + 0x2a);
          goto LAB_0c084f22;
        }
        *(uint *)(param_1 + 0x50) = *(uint *)(param_1 + 0x50) + 1;
        puVar5 = (undefined4 *)FUN_0c0a8464(param_1 + 0x3c);
        uVar9 = 1;
        uVar3 = puVar5[1];
        *param_2 = *puVar5;
        param_2[1] = uVar3;
        goto LAB_0c084f88;
      case 8:
        *(undefined2 *)(param_1 + 0x28) = *(undefined2 *)(param_1 + 0x2a);
        *param_3 = 4;
        return 1;
      case 9:
        goto LAB_0c084f84;
      default:
        goto LAB_0c085102;
      }
    }
    (**(code **)(param_1 + 0x10))(param_1);
LAB_0c084f6a:
    puVar7 = *(undefined1 **)(param_1 + 0x30);
    if (*(char *)(param_1 + 0x54) == '\0') {
      if (puVar7 < (undefined1 *)0x2) {
LAB_0c084f84:
        uVar12 = 0xf;
        uVar9 = 0;
LAB_0c084f88:
        *param_3 = uVar12;
        return uVar9;
      }
      uVar8 = 2;
    }
    else {
      if (puVar7 < (undefined1 *)0x3) goto LAB_0c084f84;
      uVar8 = 4;
    }
    uVar12 = 0;
    *(undefined2 *)(param_1 + 0x28) = uVar8;
    *(undefined4 *)(param_1 + 0x4c) = 0;
    *(undefined4 *)(param_1 + 0x50) = 0;
  } while( true );
LAB_0c085102:
  do {
                    /* WARNING: FUN_0c1269da nothing block with infinite loop */
  } while( true );
}


