// parse2JsObj @ 0xc327a30  (thumb)

void parse2JsObj(undefined2 param_1,undefined4 param_2,undefined2 *param_3,int param_4,
                undefined1 param_5,undefined1 param_6,undefined2 param_7,short param_8,
                undefined1 param_9,undefined4 param_10)

{
  undefined2 uVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined6 uVar4;
  int iVar5;
  
  iVar5 = param_4;
  uVar4 = FUN_0c327154(*(undefined1 *)(param_4 + 5));
  if ((undefined4 *)uVar4 != (undefined4 *)0x0) {
    puVar2 = (undefined4 *)func_0x0c071170(0x14);
    func_0x0c4349c0(puVar2,0,0x14);
    *(undefined1 *)((int)puVar2 + 0xe) = *(undefined1 *)(param_4 + 5);
    *(undefined1 *)((int)puVar2 + 0xf) = *(undefined1 *)(param_4 + 4);
    uVar1 = *(undefined2 *)(param_4 + 2);
    *(short *)((int)puVar2 + 10) = (short)((uint6)uVar4 >> 0x20);
    *(undefined2 *)(puVar2 + 3) = uVar1;
    *(undefined2 *)(puVar2 + 2) = param_1;
    *(undefined2 *)((int)puVar2 + 6) = param_7;
    *(undefined1 *)(puVar2 + 4) = param_5;
    *(undefined1 *)((int)puVar2 + 0x11) = param_9;
    if (param_8 != 0) {
      *(short *)(puVar2 + 1) = param_8;
      uVar3 = func_0x0c071170(param_8);
      *puVar2 = uVar3;
      func_0x0c4349c0(uVar3,0,param_8);
      func_0x0c4349f0(*puVar2,param_10,param_8);
    }
    (*(code *)*(undefined4 *)uVar4)(*param_3,param_3[1],param_6,puVar2,iVar5);
  }
  return;
}


