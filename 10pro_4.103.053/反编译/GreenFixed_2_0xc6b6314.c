// GreenFixed_2 @ 0xc6b6314  (thumb)

/* WARNING: Possible PIC construction at 0x0c6b6396: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c6b639a) */

void GreenFixed_2(float param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined1 *puVar3;
  undefined1 auStack_44 [48];
  
  if (param_1 == 256.0) {
    puVar3 = (undefined1 *)0x0;
  }
  else {
    iVar1 = func_0x0c596de8();
    iVar2 = func_0x0c596fa0(param_2);
    func_0x0c597200(auStack_44);
    func_0x0c5969b0((float)(longlong)(iVar1 / 2),(float)(longlong)(iVar2 / 2),auStack_44);
    func_0x0c596b30(param_1 * 0.00390625,param_1 * 0.00390625,auStack_44);
    func_0x0c5969b0((float)(longlong)-(iVar1 / 2),(float)(longlong)-(iVar2 / 2),auStack_44);
    puVar3 = auStack_44;
  }
  (*(code *)0x1c02cf69)(param_2,puVar3);
  return;
}


