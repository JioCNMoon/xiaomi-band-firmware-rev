// multi_heap_malloc_impl @ 0xc457664  (thumb)

undefined4 multi_heap_malloc_impl(undefined4 param_1,undefined4 param_2,uint param_3)

{
  char cVar1;
  char *pcVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  undefined4 unaff_r8;
  char *pcVar9;
  char *pcVar10;
  
  pcVar2 = (char *)func_0x0c071170(0x200);
  if (pcVar2 == (char *)0x0) {
    uVar5 = 0xfffffffe;
  }
  else {
    func_0x0c4349c0(pcVar2,0,0x200);
    iVar3 = func_0x0c064ea8(0x2c63b80a,0x2c65c306);
    pcVar9 = pcVar2 + 0x100;
    pcVar10 = pcVar2 + 0x180;
    if (iVar3 == 0) {
      puVar4 = (undefined4 *)func_0x0c064120();
      func_0x0c06b0e8(0,0x2c77de59,0x2c63b80a,*puVar4);
      func_0x0c070790(pcVar2);
      uVar5 = 0xfffffffd;
    }
    else {
      do {
        do {
          do {
            while( true ) {
              do {
                do {
                  iVar6 = func_0x0c069f94(pcVar2,0x80,iVar3);
                  if (iVar6 == 0) {
                    iVar6 = -1;
                    goto LAB_0c457780;
                  }
                  iVar6 = func_0x0c0667be(pcVar2,0x2c62929c);
                } while (0x7f < iVar6);
                pcVar2[iVar6] = '\0';
                cVar1 = *pcVar2;
              } while ((cVar1 == ';') || (cVar1 == '\0'));
              if (cVar1 != '[') break;
              func_0x0c0674b4(pcVar2,0x2c77de69,pcVar2 + 0x80);
            }
            iVar6 = func_0x0c0667a4(pcVar2,0x3d);
          } while (iVar6 == 0);
          func_0x0c4349c0(pcVar9,0,0x80);
          func_0x0c4349c0(pcVar10,0,0x80);
          func_0x0c4349f0(pcVar9,pcVar2,iVar6 - (int)pcVar2);
          iVar7 = func_0x0c434888(pcVar2);
          func_0x0c4349f0(pcVar10,iVar6 + 1,pcVar2 + (iVar7 - iVar6) + -1);
        } while (pcVar2[0x100] == '\0');
        uVar5 = func_0x0c0669a4(pcVar9,0x2c5e8ed9);
        unaff_r8 = func_0x0c0669a4(pcVar10,0x2c5e8ed9);
        iVar6 = func_0x0c434c78(uVar5,param_1);
      } while (iVar6 != 0);
LAB_0c457780:
      func_0x0c06a1e0(iVar3);
      if (iVar6 == -1) {
        func_0x0c06b0e8(0,0x2c77de70,0x2c6cce28,param_1);
        func_0x0c070790(pcVar2);
        uVar5 = 0xfffffffc;
      }
      else {
        uVar8 = func_0x0c068350(param_2,param_3,0x2c64bb12,unaff_r8);
        if (uVar8 < param_3) {
          func_0x0c070790(pcVar2);
          uVar5 = 0;
        }
        else {
          func_0x0c06b0e8(0,0x2c77de87,unaff_r8,param_2);
          func_0x0c070790(pcVar2);
          uVar5 = 0xfffffffb;
        }
      }
    }
  }
  return uVar5;
}


