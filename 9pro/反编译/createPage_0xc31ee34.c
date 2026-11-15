// createPage @ 0xc31ee34  (thumb)

undefined4 createPage(undefined4 param_1,undefined1 *param_2,undefined4 param_3,undefined4 param_4)

{
  int unaff_r5;
  
  *(undefined4 *)(param_2 + unaff_r5) = param_1;
  if (pcRam200d52c4 != (code *)0x0) {
    (*pcRam200d52c4)(uRam00000019,*param_2,*(undefined2 *)(param_2 + 2),*(undefined4 *)(param_2 + 4)
                     ,param_4);
  }
  return 3;
}


