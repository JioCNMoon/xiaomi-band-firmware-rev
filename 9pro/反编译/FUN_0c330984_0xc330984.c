//  @ 0xc330984  (thumb)

void FUN_0c330984(undefined4 param_1,undefined4 param_2,uint param_3,undefined2 *param_4)

{
  undefined2 uVar1;
  undefined2 *puVar2;
  undefined2 *puVar3;
  int iVar4;
  ushort uVar5;
  int iVar6;
  
  if ((param_3 << 8) >> 0x18 == 2) {
    if ((((param_3 - 0x70 & 0xff) < 10) || ((param_3 & 0xf) < 10)) ||
       (puVar2 = (undefined2 *)FUN_0c327284(param_1,*param_4), puVar2 == (undefined2 *)0x0))
    goto LAB_0c330a52;
    puVar3 = *(undefined2 **)(puVar2 + 2);
    FUN_0c3308dc(param_1,param_2,*puVar3,(int)puVar3 + 7,puVar3[1]);
  }
  else {
    puVar2 = (undefined2 *)FUN_0c327284(param_1,*param_4);
    if (puVar2 == (undefined2 *)0x0) {
      puVar3 = param_4;
      if (*(char *)(param_4 + 3) != '\0') {
        iVar4 = *piRam200d513c;
        puVar2 = (undefined2 *)func_0x0c30e954(8);
        func_0x0c30e976(iVar4 + 0x40,puVar2);
        *puVar2 = (short)param_1;
        *(undefined2 **)(puVar2 + 2) = param_4;
        goto LAB_0c3309c8;
      }
    }
    else {
      iVar6 = *(int *)(puVar2 + 2);
      uVar5 = *(short *)(iVar6 + 2) + param_4[1];
      iVar4 = uVar5 + 7;
      puVar3 = (undefined2 *)func_0x0c071170(iVar4);
      func_0x0c4349c0(puVar3,0,iVar4);
      uVar1 = *param_4;
      puVar3[1] = uVar5;
      *puVar3 = uVar1;
      *(undefined1 *)(puVar3 + 3) = *(undefined1 *)(param_4 + 3);
      if (*(short *)(iVar6 + 2) != 0) {
        func_0x0c4349f0((int)puVar3 + 7,iVar6 + 7);
      }
      if (param_4[1] != 0) {
        func_0x0c4349f0((int)puVar3 + *(ushort *)(iVar6 + 2) + 7,(int)param_4 + 7);
      }
      func_0x0c070790(iVar6);
      func_0x0c070790(param_4);
      *(undefined2 **)(puVar2 + 2) = puVar3;
LAB_0c3309c8:
      param_4 = *(undefined2 **)(puVar2 + 2);
      puVar3 = (undefined2 *)(uint)*(byte *)(param_4 + 3);
      if ((undefined2 *)(uint)*(byte *)(param_4 + 3) != (undefined2 *)0x0) {
        param_4 = (undefined2 *)0x0;
        goto LAB_0c330a52;
      }
    }
    FUN_0c3308dc(param_1,param_2,*param_4,(int)param_4 + 7,param_4[1]);
    param_4 = puVar3;
    if (puVar2 == (undefined2 *)0x0) goto LAB_0c330a52;
  }
  FUN_0c328dcc(puVar2);
LAB_0c330a52:
  func_0x0c070790(param_4);
  return;
}


