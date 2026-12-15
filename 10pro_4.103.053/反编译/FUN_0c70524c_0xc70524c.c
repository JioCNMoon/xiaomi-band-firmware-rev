// FUN_0c70524c @ 0xc70524c  (thumb)

void FUN_0c70524c(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  int *piVar6;
  uint uVar7;
  uint uStack_28;
  uint uStack_24;
  
  *(undefined4 *)(param_2 + 0x38) = 0xffff;
  *(undefined4 *)(param_2 + 0x3c) = 0x10107e4;
  *(undefined2 *)(param_2 + 0x42) = 0x7e4;
  *(undefined2 *)(param_2 + 0x44) = 0x101;
  *(undefined4 *)(param_2 + 0x48) = 0;
  *(undefined2 *)(param_2 + 0x4c) = 0;
  func_0x0c595e00(param_2 + 0x130,0,0xa8);
  func_0x0c595e00(param_2 + 0x38c,0,0x31);
  uVar7 = 0;
  *(undefined4 *)(param_2 + 0x3c0) = 0;
  *(undefined4 *)(param_2 + 0x3c4) = 0;
  *(undefined4 *)(param_2 + 0x3c8) = 0;
  *(undefined1 *)(param_2 + 0x3cc) = 0;
  *(undefined4 *)(param_2 + 0x3d0) = 0;
  piVar6 = (int *)(param_2 + 0x4c);
  do {
    piVar6 = piVar6 + 1;
    *piVar6 = 0x2cbe0c24;
    uVar4 = 1;
    while (uVar5 = uVar4 + 1, uVar4 != 0) {
      iVar1 = uVar7 + 0x4c;
      iVar2 = 0x2cd03408;
      if ((uVar5 & 7) == 0) {
LAB_0c7052da:
        piVar6 = piVar6 + 1;
        *piVar6 = iVar2;
        uVar4 = uVar5;
        if (uVar5 == 0x38) {
          *(undefined4 *)(param_2 + 300) = 0x2ccef414;
          uVar3 = func_0x0c5977e0(param_2);
          *(undefined4 *)(param_2 + 0x34) = uVar3;
          func_0x0c5963c8(uVar3,param_2 + 0x50);
          func_0x0c5972a8(*(undefined4 *)(param_2 + 0x34),0x220);
          func_0x0c595e50(*(undefined4 *)(param_2 + 0x34),0xc7053b1,0x801b,0);
          func_0x0c5964c0(*(undefined4 *)(param_2 + 0x34),0x20000064);
          uStack_28 = uStack_28 & 0xff000000;
          func_0x0c5964d0(*(undefined4 *)(param_2 + 0x34),uStack_28,0);
          uStack_24 = uStack_24 & 0xff000000;
          func_0x0c597760(*(undefined4 *)(param_2 + 0x34),uStack_24,0);
          func_0x0c597288(*(undefined4 *)(param_2 + 0x34),0,0);
          FUN_0c909364(*(undefined4 *)(param_2 + 0x34),0x20119f5c,0xff,0);
          func_0x0c596128(param_2,1);
          func_0x0c5977c0(*(undefined4 *)(param_2 + 0x34),1);
          (*(code *)0x1c029299)(*(undefined4 *)(param_2 + 0x34),0x4000);
          return;
        }
      }
      else {
        if (6 < uVar4) {
          *(undefined1 *)(param_2 + iVar1 * 4) = 0x78;
          uVar7 = uVar7 + 1 & 0xff;
          iVar2 = param_2 + iVar1 * 4;
          goto LAB_0c7052da;
        }
        piVar6 = piVar6 + 1;
        *piVar6 = *(int *)(uVar4 * 4 + 0x2cdd576c);
        uVar4 = uVar5;
      }
    }
  } while( true );
}


