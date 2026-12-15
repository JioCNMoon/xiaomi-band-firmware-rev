// on_fatigue_guidance_create @ 0xc3d93dd  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void on_fatigue_guidance_create
               (undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int iVar3;
  
  func_0x0c3d83c4(1,_DAT_0c3d9450,_DAT_0c3d944c,0x342,param_4);
  func_0x0c3a103c(param_2);
  uVar1 = func_0x0c3a0e60();
  puVar2 = (undefined4 *)func_0x0c9c1e5c(0x48);
  if (puVar2 != (undefined4 *)0x0) {
    puVar2[7] = puVar2 + 8;
    *puVar2 = 0;
    puVar2[1] = 0;
    puVar2[8] = 0;
    puVar2[9] = 0;
    puVar2[10] = 0;
    puVar2[0xb] = 0xffffffff;
    puVar2[0xc] = 0;
    puVar2[0xd] = 0;
    puVar2[0xe] = 0;
    puVar2[0xf] = 0;
    puVar2[0x10] = 0;
    puVar2[0x11] = 0;
    puVar2[3] = uVar1;
    puVar2[2] = 0;
    puVar2[4] = 0;
    *(undefined2 *)(puVar2 + 5) = 0;
    iVar3 = func_0x0ca57f5c(0x14,1);
    puVar2[6] = iVar3;
    *(undefined4 **)(iVar3 + 0x10) = puVar2;
  }
  if (param_2 == 0) {
    func_0x0ca4ef74(3,_DAT_0c3a099c);
    return;
  }
  *(undefined4 **)(param_2 + 4) = puVar2;
  return;
}


