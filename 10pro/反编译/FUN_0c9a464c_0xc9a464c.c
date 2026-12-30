// FUN_0c9a464c @ 0xc9a464c  (thumb)

void FUN_0c9a464c(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined1 auStack_d4 [120];
  undefined4 uStack_5c;
  
  iVar1 = func_0x0ca01068(param_2);
  iVar2 = func_0x0ca004b0(param_2);
  iVar3 = func_0x0ca00358(0x2cdba7c0,param_2);
  if (((iVar3 == 1) && (*(char *)(iVar2 + 0x3c) == '\x02')) && (iVar1 == 0x18)) {
    uVar4 = func_0x0ca000d0(param_2);
    func_0x0ca01350(auStack_d4);
    func_0x0ca00798(iVar2,0,auStack_d4);
    uStack_5c = uRam2013ead0;
    uVar5 = func_0x0ca00e08(iVar2,0,0x68);
    uStack_e4 = uVar5;
    func_0x0ca00e08(iVar2,0,0x69);
    uStack_d8 = *(undefined4 *)(iVar2 + 0x28);
    uStack_e0 = *(undefined4 *)(iVar2 + 0x20);
    uStack_dc = *(undefined4 *)(iVar2 + 0x24);
    uStack_e4 = *(undefined4 *)(iVar2 + 0x1c);
    func_0x0ca00928(&uStack_e4,uVar5);
    func_0x0ca008b8(uVar4,auStack_d4,&uStack_e4);
  }
  return;
}


