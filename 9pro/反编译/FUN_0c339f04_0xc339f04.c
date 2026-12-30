// FUN_0c339f04 @ 0xc339f04  (thumb)

undefined4 FUN_0c339f04(undefined1 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  puVar1 = (undefined4 *)FUN_0c071170(0xc);
  if (puVar1 == (undefined4 *)0x0) {
    uVar2 = 0xffffffff;
  }
  else {
    *puVar1 = 6;
    *(undefined1 *)(puVar1 + 1) = param_1;
    func_0x0c4349f0((int)puVar1 + 5,param_2);
    __get_element_by_id(1,puVar1,0xc);
    uVar2 = 0;
  }
  return uVar2;
}


