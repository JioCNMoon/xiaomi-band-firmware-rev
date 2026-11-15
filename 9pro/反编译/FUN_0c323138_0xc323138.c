//  @ 0xc323138  (thumb)

void FUN_0c323138(undefined2 param_1,undefined4 param_2,uint param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined2 *puVar4;
  ushort uVar5;
  uint *puVar6;
  uint uVar7;
  undefined *puStack_28;
  undefined2 uStack_24;
  undefined2 uStack_22;
  
  puVar6 = *(uint **)(*piRam200d4eac + 0x20);
  do {
    if (puVar6 == (uint *)0x0) {
LAB_0c323226:
      func_0x0c070790(param_4);
      return;
    }
    uVar3 = *puVar6;
    if ((uVar3 & 0xff00) == 0xb000) {
      uVar7 = puVar6[4];
      puVar4 = *(undefined2 **)(uVar7 + 0xc);
      if ((param_3 << 8) >> 0x18 == 2) {
        if (((((param_3 & 0xff) == 0x5a) && ((uVar3 & 0xf000000) != 0x3000000)) &&
            (puVar4 != (undefined2 *)0x0)) &&
           ((*(char *)(param_4 + 2) == '\0' &&
            (((uVar5 = puVar4[1], 0xfc < uVar5 || (iVar1 = func_0x0c3272d4(param_2), iVar1 == 0)) ||
             (*(ushort *)(iVar1 + 4) <= (ushort)(uVar5 + 4))))))) {
          puStack_28 = &UNK_0c3a3139;
          uStack_22 = 0x100;
          uStack_24 = param_1;
          func_0x0c32a56c(&puStack_28,*puVar4,puVar4[1]);
        }
        else {
          func_0x0c46a2d0(0,uVar7);
          FUN_0c32309c(puVar6);
        }
      }
      else if ((uVar3 & 0xf000000) != 0x3000000) {
        if (puVar4 == (undefined2 *)0x0) {
          *(int *)(uVar7 + 0xc) = param_4;
          return;
        }
        if (*(short *)(param_4 + 2) != 0) {
          uVar5 = *(short *)(param_4 + 2) + puVar4[1];
          iVar1 = uVar5 + 7;
          uVar2 = func_0x0c071170(iVar1);
          *(undefined4 *)(uVar7 + 0xc) = uVar2;
          func_0x0c4349c0(uVar2,0,iVar1);
          iVar1 = *(int *)(uVar7 + 0xc) + 7;
          *(ushort *)(*(int *)(uVar7 + 0xc) + 2) = uVar5;
          func_0x0c4349f0(iVar1,(int)puVar4 + 7,puVar4[1]);
          func_0x0c4349f0((uint)(ushort)puVar4[1] + iVar1,param_4 + 7,*(undefined2 *)(param_4 + 2));
          func_0x0c070790(puVar4);
        }
      }
      goto LAB_0c323226;
    }
    puVar6 = (uint *)puVar6[-2];
  } while( true );
}


