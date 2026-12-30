// FUN_0c4eb71c @ 0xc4eb71c  (thumb)

/* WARNING: Instruction at (ram,0x0c5ab93a) overlaps instruction at (ram,0x0c5ab938)
    */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c4eb71c(undefined4 param_1,undefined1 *param_2)

{
  int iVar1;
  undefined *puVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  uint uVar7;
  undefined *puVar8;
  int iVar9;
  undefined1 *puVar10;
  undefined *puVar11;
  int iVar12;
  undefined8 uVar13;
  undefined1 uVar14;
  undefined4 in_stack_ffffffa8;
  undefined1 uVar15;
  undefined4 uStack_54;
  undefined1 *puStack_50;
  undefined *puStack_4c;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  
  iVar9 = *(int *)(param_2 + 4);
  iVar1 = FUN_0c4e4f5c(param_1,*param_2);
  uVar7 = (uint)(byte)param_2[0x14];
  if (uVar7 != 0) {
    iVar12 = 0x6e;
    puVar11 = (undefined *)0x0;
    puVar10 = param_2;
    do {
      if (*(short *)(puVar10 + 0x16) != 1) {
        puVar2 = (undefined *)FUN_0c512548(iVar1);
        *(uint *)(puVar2 + 0x18) = (uint)*(ushort *)(puVar10 + 0x16);
        func_0x0c4c8628(puVar2,0x128,0x79);
        iVar3 = FUN_0c3fb858();
        if ((((iVar3 == 0) || (iVar3 == 0x1e)) || (iVar3 == 0x25)) &&
           ((*(short *)(puVar10 + 0x16) == 0x8e || (*(short *)(puVar10 + 0x16) == 0x15)))) {
          uVar5 = FUN_0c5129bc(puVar2);
          func_0x0c4c8bf8(uVar5,0);
          func_0x0c4c80e8(puVar2,0xa4);
          func_0x0c4c9188(uVar5,5,0,4);
        }
        func_0x0c4c9188(puVar2,2,0,iVar12);
        uVar4 = FUN_0c5129a0(puVar2);
        func_0x0c4c8830(uVar4,1,0);
        FUN_0c3ff898(uVar4,0x2010cd9c,0xff,0);
        iVar3 = FUN_0c5129bc(puVar2);
        func_0x0c4c8830(iVar3,1,0);
        FUN_0c3ff898(iVar3,0x2010ce74,0xff,0);
        func_0x0c4c8da0(iVar3,0x99,0);
        func_0x0c4c9188(iVar3,5,0,2);
        func_0x0c4c8980(&uStack_54,0,0x2c);
        FUN_0c4dfd90(*(undefined2 *)(puVar10 + 0x16),iVar9 + 0x54,&uStack_54);
        bind_js_functions_to_instance(puVar2,&uStack_54);
        uVar5 = uStack_40;
        if (*(short *)(puVar10 + 0x16) != 0x29) {
          uVar5 = uStack_3c;
        }
        uVar13 = FUN_0c5126e0(puVar2,uVar5);
        uVar5 = (undefined4)((ulonglong)uVar13 >> 0x20);
        uVar6 = (undefined4)uVar13;
        uVar15 = (undefined1)((uint)in_stack_ffffffa8 >> 0x18);
        uVar7 = (uint)*(ushort *)(puVar10 + 0x16);
        if (uVar7 < 0x1f) {
          switch(uVar7) {
          case 0x15:
            uVar5 = FUN_0c125c38(0x2cbba41c);
            FUN_0c5126e0(puVar2,uVar5);
            break;
          case 0x19:
            uVar5 = FUN_0c125c38(0x2cbbc598);
            FUN_0c5126e0(puVar2,uVar5);
            break;
          case 0x1b:
            uVar5 = FUN_0c125c38(0x2cbbc560);
            FUN_0c5126e0(puVar2,uVar5);
            break;
          case 0x1c:
            uVar5 = FUN_0c125c38(0x2cbbc5b0);
            FUN_0c5126e0(puVar2,uVar5);
            break;
          case 0x1d:
            uVar5 = FUN_0c125c38(0x2cbbc57c);
            FUN_0c5126e0(puVar2,uVar5);
            break;
          case 0x1e:
            uVar5 = FUN_0c125c38(0x2cbbc5e4);
            FUN_0c5126e0(puVar2,uVar5);
          }
        }
        else {
          uVar7 = uVar7 - 0x81;
          if ((uVar7 & 0xffff) < 0xe) {
            puVar8 = &UNK_0c4eb894;
            switch(uVar7) {
            case 0:
              break;
            case 1:
            case 2:
            case 3:
            case 7:
            case 9:
            case 10:
            case 0xb:
            case 0xc:
              func_0x0c4c8e78(iVar3,uVar6);
              uVar14 = (undefined1)((uint)iVar9 >> 0x18);
              func_0x0c4c8830(iVar3,1,puVar2);
              func_0x0c4c9560(iVar3,0xf,puVar2);
              func_0x0c4c8420(iVar3,0x144);
              uVar5 = FUN_0c125c38(0x2cbe7724);
              uVar4 = FUN_0c125c38(0x2cbe7734);
              uVar6 = FUN_0c125c38(0x2cbe7744);
              func_0x0c4c8d60(iVar3,0x2cbe7758,uVar5,uVar4,uVar6);
              func_0x0c4c8960(iVar3,1);
              func_0x0c4c9188(iVar3,9,puVar2,puVar2);
              *(int *)(puVar11 + 8) = iVar3;
              iVar3 = func_0x0c4c8f30(puVar10);
              func_0x0c4c8420(iVar3,0x144);
              uVar5 = Keyboard(0x2010cef8);
              func_0x0c4c8e78(iVar3,uVar5,puVar2);
              func_0x0c4c8a70(iVar3,CONCAT22((short)(CONCAT13(uVar14,0xaa0000) >> 0x10),0xaaaa),
                              puVar2);
              uVar13 = CONCAT44(2,iVar3);
              puVar8 = puVar2;
            case 4:
            case 5:
              func_0x0c4c8830((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),puVar8);
              uVar5 = FUN_0c125c38(_FUN_0c5ab98c);
              func_0x0c4c9490(iVar3,uVar5);
              func_0x0c4c9188(iVar3,9,puVar2,puVar2);
              *(int *)(puVar11 + 0xc) = iVar3;
              uVar5 = FUN_0c125c38(0x2cbe777c);
              param_2 = (undefined1 *)0xffffffdd;
              iVar3 = 0x50;
              uVar4 = 5;
              iVar12 = 0x8c;
              uStack_54 = 0xffffffb0;
              uVar7 = CONCAT13(uVar15,0x222222);
              puStack_50 = (undefined1 *)0xffffffdd;
              puVar8 = &UNK_0c66b9d9;
              puStack_4c = puVar11;
              break;
            case 6:
              goto FUN_0c5ab94a;
            case 8:
              break;
            case 0xd:
              break;
            default:
              goto LAB_0c4eb830;
            }
            uVar5 = FUN_0c5a9e44(puVar10,uVar5,puVar8,uVar7,iVar12,iVar3,uVar4);
            *(undefined4 *)(puVar11 + 0x10) = uVar5;
            uVar6 = FUN_0c125c38(0x2cbe7794);
            uStack_54 = CONCAT13((char)((uint)iVar3 >> 0x18),0xe50000);
            uStack_54 = CONCAT22(uStack_54._2_2_,0x2c20);
            iVar1 = iVar12;
            iVar9 = iVar3;
            puStack_50 = param_2;
            puStack_4c = puVar2;
FUN_0c5ab94a:
            uVar5 = FUN_0c5a9e44(puVar10,uVar6,&UNK_0c66b9a1,uStack_54,iVar1,iVar9);
            *(undefined4 *)(puVar11 + 0x14) = uVar5;
            FUN_0c5ac018();
            handle_tv_course(puVar10);
            return;
          }
        }
LAB_0c4eb830:
        uVar7 = (uint)(byte)param_2[0x14];
      }
      puVar11 = puVar11 + 1;
      puVar10 = puVar10 + 4;
      iVar12 = iVar12 + 0x8d;
    } while (((uint)puVar11 & 0xffff) < uVar7);
  }
  return;
}


