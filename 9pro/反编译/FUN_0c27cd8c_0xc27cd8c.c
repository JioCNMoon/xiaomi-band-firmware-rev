// FUN_0c27cd8c @ 0xc27cd8c  (thumb)

void FUN_0c27cd8c(undefined4 param_1,undefined1 *param_2)

{
  ushort uVar1;
  byte bVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  undefined1 *puVar7;
  ushort uVar8;
  undefined1 auStack_50 [24];
  undefined4 uStack_38;
  
  iVar6 = *(int *)(param_2 + 4);
  uVar3 = FUN_0c279774(param_1,*param_2);
  uVar8 = 0;
  puVar7 = param_2;
  do {
    if ((byte)param_2[0x14] <= uVar8) {
      return;
    }
    if (*(short *)(puVar7 + 0x16) == 1) goto LAB_0c27cedc;
    iVar4 = FUN_0c1bef90(0x2c6b96b4,uVar3);
    pag_main_anim_state_changed_cb();
    *(uint *)(iVar4 + 0x10) = (uint)*(ushort *)(puVar7 + 0x16);
    FUN_0c1baf58(iVar4,0x128,0x70);
    if ((((bRam200c9008 < 2) || (bRam200c9008 == 0x1d)) || (bRam200c9008 == 0x24)) &&
       ((*(short *)(puVar7 + 0x16) == 0x76 || (*(short *)(puVar7 + 0x16) == 0x12)))) {
      uVar5 = FUN_0c268f30(iVar4);
      get_connect_state(uVar5,0);
      FUN_0c1bafe2(uVar5,1,0,0x46);
      FUN_0c1b916c(iVar4,0x27d1);
    }
    FUN_0c1bafe2(iVar4,2,0,(int)(short)(uVar8 * 0x84 + 0x6e));
    uVar5 = FUN_0c268f10(iVar4);
    FUN_0c2eee14(uVar5,0x200ba284,0xff,0);
    bVar2 = bRam200c9008;
    func_0x0c4349c0(auStack_50,0,0x20);
    FUN_0c27201c(*(undefined2 *)(puVar7 + 0x16),iVar6 + 0x4c,auStack_50);
    to_attr_key(iVar4,auStack_50);
    FUN_0c269252(iVar4,uStack_38);
    FUN_0c06b0e8(6,0x2c6bdd53,0x2c6bf31a,0x2c6bfe69,*(undefined2 *)(puVar7 + 0x16),auStack_50,
                 uStack_38,bVar2);
    uVar1 = *(ushort *)(puVar7 + 0x16);
    if (uVar1 == 0x18) {
      uVar5 = 0x2c6bdd7d;
      goto LAB_0c27ceaa;
    }
    if (uVar1 < 0x1c) {
      switch(uVar1) {
      case 0x12:
LAB_0c27cef4:
        uVar5 = 0x2c6b0253;
        break;
      default:
        goto LAB_0c27cedc;
      case 0x16:
        uVar5 = 0x2c6bddb3;
        break;
      case 0x19:
        uVar5 = 0x2c6bddcb;
        break;
      case 0x1a:
        uVar5 = 0x2c6bdd98;
        break;
      case 0x1b:
        uVar5 = 0x2c6bddfb;
      }
LAB_0c27ceaa:
      uVar5 = FUN_0c0645e0(uVar5);
      FUN_0c269252(iVar4,uVar5);
    }
    else {
      if (uVar1 == 0x71) {
        uVar5 = 0x2c6bdde4;
        goto LAB_0c27ceaa;
      }
      if (uVar1 == 0x76) goto LAB_0c27cef4;
    }
LAB_0c27cedc:
    uVar8 = uVar8 + 1;
    puVar7 = puVar7 + 4;
  } while( true );
}


