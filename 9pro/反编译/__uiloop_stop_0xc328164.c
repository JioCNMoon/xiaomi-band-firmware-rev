// __uiloop_stop @ 0xc328164  (thumb)

undefined4 __uiloop_stop(char *param_1)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  char *pcVar5;
  
  pcVar5 = param_1 + 1;
  iVar1 = func_0x0c312630(0x200d5150,0,6,pcVar5);
  if (iVar1 == 0) {
    return 0;
  }
  uVar3 = *(uint *)(iVar1 + 0x108);
  uVar4 = uVar3 & 8;
  if (uVar4 == 0) goto LAB_0c32819c;
  if ((int)(uVar3 << 0x1f) < 0) {
    *(uint *)(iVar1 + 0x108) = uVar3 & 0xfffffffe;
    func_0x0c4349c0(iVar1 + 0xe7,0,0x10);
    *(undefined1 *)(iVar1 + 0xf7) = 0;
    if (*param_1 == '\0') goto LAB_0c32818e;
    uVar2 = func_0x0c071170(6);
    func_0x0c4349f0(uVar2,pcVar5,6);
    func_0x0c316ca4(uVar2);
    if (pcRam200d51c8 != (code *)0x0) {
      (*pcRam200d51c8)(pcVar5,0);
    }
    uVar4 = 1;
  }
  else {
LAB_0c32818e:
    uVar4 = 0;
  }
  *(uint *)(iVar1 + 0x108) = *(uint *)(iVar1 + 0x108) & 0xfffffff7;
LAB_0c32819c:
  FUN_0c32754c(iVar1,0,0,*param_1,uVar4);
  return 0;
}


