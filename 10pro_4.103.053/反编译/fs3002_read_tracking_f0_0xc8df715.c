// fs3002_read_tracking_f0 @ 0xc8df715  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 fs3002_read_tracking_f0(undefined4 param_1)

{
  code *pcVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  
  uVar3 = func_0x0c596980();
  func_0x0c19e294(param_1,uVar3);
  func_0x0c19e5e0(param_1,_DAT_0c8df7e0);
  iVar4 = func_0x0c19d6c0(param_1,0xffffffff);
  if (0 < iVar4) {
    return 1;
  }
  func_0x0c19d3c4(param_1,0xfffffffe);
  func_0x0c19e294(param_1,uVar3);
  func_0x0c19e5e0(param_1,_DAT_0c8df7e0);
  iVar4 = func_0x0c19d6c0(param_1,0xffffffff);
  if (iVar4 < 1) {
    func_0x0c19d3c4(param_1,0xfffffffe);
    puVar5 = (undefined4 *)func_0x0c19f3ec(param_1,8,1);
    uVar2 = _DAT_0c8df7e4;
    *(undefined2 *)(puVar5 + 1) = 1;
    *puVar5 = uVar3;
    func_0x0c19e420(param_1,_DAT_0c8df7e0,uVar2);
    func_0x0c19ed58(param_1,0xfffffffe);
    func_0x0c19e294(param_1,uVar3);
    func_0x0c19d650(param_1,0xfffffffe);
    func_0x0c19ec14(param_1,_DAT_0c8df7e0);
  }
  iVar4 = func_0x0c1a00b4(param_1,0xffffffff,_DAT_0c8df7e4);
  if (*(char *)(iVar4 + 5) != '\0') {
    func_0x0c19fbac(param_1,_DAT_0c8df7e8);
    uRam00000004 = 0;
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(0xff,0xc8df7dc);
    (*pcVar1)();
  }
  *(undefined1 *)(iVar4 + 4) = 0;
  return 1;
}


