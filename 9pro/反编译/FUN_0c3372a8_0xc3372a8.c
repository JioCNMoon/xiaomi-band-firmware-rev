//  @ 0xc3372a8  (thumb)

void FUN_0c3372a8(undefined1 *param_1,undefined4 param_2,undefined2 *param_3)

{
  int iVar1;
  undefined2 *puVar2;
  int iVar3;
  undefined1 *puVar4;
  undefined1 uVar5;
  undefined1 *puVar6;
  undefined2 *puVar7;
  
  if (param_1 == (undefined1 *)0x0) goto LAB_0c33737e;
  iVar1 = FUN_0c330edc(*param_3);
  if ((iVar1 == 0) || ((*(uint *)(iVar1 + 0x20) & 0x40) != 0)) {
    param_1 = (undefined1 *)0x0;
    puVar2 = (undefined2 *)0x0;
  }
  else {
    puVar6 = *(undefined1 **)(*(int *)(iVar1 + 0xc) + 0x14);
    puVar2 = (undefined2 *)func_0x0c071170(0x12);
    puVar7 = puVar2 + 1;
    func_0x0c4349c0(puVar7,0,0x10);
    if (puVar6 != (undefined1 *)0x0) {
      if (-1 < (int)((uint)(byte)puVar6[1] << 0x1d)) goto LAB_0c337392;
      if ((int)((uint)(byte)puVar6[1] << 0x1f) < 0) {
        puVar4 = puVar6 + 4;
        uVar5 = *puVar6;
        param_1 = (undefined1 *)0x0;
        goto LAB_0c3372fa;
      }
      if (*(int *)(iVar1 + 4) != 0) goto LAB_0c337392;
      puVar4 = (undefined1 *)func_0x0c071170(2);
      func_0x0c4349c0(puVar4,0,2);
      puVar4[1] = (char)((ushort)param_3[5] >> 8);
      *puVar4 = (char)param_3[5];
      param_1 = (undefined1 *)func_0x0c071170(2);
      func_0x0c4349c0(param_1,0,2);
      FUN_0c334c34(param_3 + 1,puVar4,param_1);
      func_0x0c070790(puVar4);
      iVar3 = func_0x0c06674e(param_1,puVar6 + 2);
      if (iVar3 != 0) goto LAB_0c3373b0;
      FUN_0c334d10(puVar7,param_1,*puVar6);
LAB_0c337364:
      *puVar2 = *param_3;
      func_0x0c310e54(0,puVar2,0x5ba7a01a);
      *(undefined1 *)(iVar1 + 0x26) = 0xef;
      goto LAB_0c33737e;
    }
LAB_0c337392:
    param_1 = *(undefined1 **)(iVar1 + 4);
    if (param_1 != (undefined1 *)0x0) {
      if ((*(uint *)(iVar1 + 0x20) & 0x10) == 0) {
        puVar4 = (undefined1 *)func_0x0c46a05c(param_1);
        uVar5 = 0x10;
        param_1 = puVar4;
LAB_0c3372fa:
        func_0x0c4349f0(puVar7,puVar4,uVar5);
        goto LAB_0c337364;
      }
      param_1 = (undefined1 *)0x0;
    }
  }
LAB_0c3373b0:
  func_0x0c070790(puVar2);
  puVar2 = (undefined2 *)func_0x0c071170(2);
  *puVar2 = *param_3;
  func_0x0c310e54(0,puVar2,0x5b9c601b);
LAB_0c33737e:
  func_0x0c070790(param_1);
  func_0x0c070790(param_3);
  return;
}


