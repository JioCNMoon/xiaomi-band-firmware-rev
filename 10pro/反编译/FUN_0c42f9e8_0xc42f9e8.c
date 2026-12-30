// FUN_0c42f9e8 @ 0xc42f9e8  (thumb)

void FUN_0c42f9e8(undefined4 param_1,int param_2)

{
  uint uVar1;
  undefined4 uVar2;
  int *piVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  uint uStack_28;
  uint uStack_24;
  
  *(undefined4 *)(param_2 + 0x38) = 0x10107e4;
  *(undefined2 *)(param_2 + 0x3e) = 0x7e4;
  *(undefined2 *)(param_2 + 0x40) = 0x101;
  *(undefined4 *)(param_2 + 0x44) = 0;
  *(undefined2 *)(param_2 + 0x48) = 0;
  func_0x0c4c9520(param_2 + 300,0,0xa8);
  uVar1 = 0;
  piVar3 = (int *)(param_2 + 0x48);
  do {
    piVar3 = piVar3 + 1;
    *piVar3 = 0x2cb3994c;
    uVar4 = 1;
    while (uVar5 = uVar4 + 1, uVar4 != 0) {
      iVar6 = uVar1 + 0x4b;
      iVar7 = 0x2cb32300;
      if ((uVar5 & 7) == 0) {
LAB_0c42fa54:
        piVar3 = piVar3 + 1;
        *piVar3 = iVar7;
        uVar4 = uVar5;
        if (uVar5 == 0x38) {
          *(undefined4 *)(param_2 + 0x128) = 0x2cb31d9c;
          uVar2 = func_0x0c4c88f0(param_2);
          *(undefined4 *)(param_2 + 0x34) = uVar2;
          func_0x0c4c85a0(uVar2,param_2 + 0x4c);
          func_0x0c4c93d0(*(undefined4 *)(param_2 + 0x34),0x220);
          func_0x0c4c83f0(*(undefined4 *)(param_2 + 0x34),&UNK_0c4edb4d,0x8018,0);
          func_0x0c4c8420(*(undefined4 *)(param_2 + 0x34),0x20000064);
          uStack_28 = uStack_28 & 0xff000000;
          func_0x0c4c8cb8(*(undefined4 *)(param_2 + 0x34),uStack_28,0);
          uStack_24 = uStack_24 & 0xff000000;
          func_0x0c4c7b10(*(undefined4 *)(param_2 + 0x34),uStack_24,0);
          func_0x0c4c8770(*(undefined4 *)(param_2 + 0x34),0,0);
          FUN_0c3ff898(*(undefined4 *)(param_2 + 0x34),0x2010cef8,0xff,0);
          func_0x0c4c7b20(param_2,1);
          func_0x0c4c83a8(*(undefined4 *)(param_2 + 0x34),1);
          FUN_0c42f58c(param_2,*(undefined2 *)(param_2 + 0x3e),(int)*(char *)(param_2 + 0x40));
          miwear_power_event_history_set_event_kv(param_2);
          func_0x0c4c8960(*(undefined4 *)(param_2 + 0x34),0x4000);
          return;
        }
      }
      else {
        if (6 < uVar4) {
          *(undefined1 *)(param_2 + uVar1 * 4 + 300) = 0x78;
          uVar1 = uVar1 + 1 & 0xff;
          iVar7 = param_2 + iVar6 * 4;
          goto LAB_0c42fa54;
        }
        piVar3 = piVar3 + 1;
        *piVar3 = *(int *)(uVar4 * 4 + 0x2cd1e048);
        uVar4 = uVar5;
      }
    }
  } while( true );
}


